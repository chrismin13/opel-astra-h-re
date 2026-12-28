// boot_check @ ram:000aaea8  (222 bytes)

/* Warm or cold start, loader request in clock RAM 2, logistic mode from clock RAM 0x9A */

void boot_check(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cStack_d;
  
  iVar1 = start_is_warm();
  if (iVar1 == 0) {
    errstat_clear();
    pm_clear_restart();
  }
  if ((DAT_ram_010801c4 & 0x800) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  if ((DAT_ram_010801c4 & 0x800) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  i2c_init();
  iVar2 = rtc_mark_is_good();
  transport_mode = 0;
  if (iVar2 != 0) {
    rtc_ram_read_chip(2,&cStack_d,1);
    if (cStack_d == -0x56) {
      (*(code *)&SUB_ram_00780000)();
    }
    iVar3 = rtc_ram_read_chip(0x9a,&transport_mode,1);
    if (iVar3 == 0) {
      transport_mode = 0;
    }
  }
  if ((iVar2 == 0) && (iVar1 == 0)) {
    loader_check();
  }
  return;
}


/* ---- disassembly ----
ram:000aaea8  add -0x10,sp
ram:000aaeaa  st.w lp,0xc[sp]
ram:000aaeae  st.w r28,0x8[sp]
ram:000aaeb2  st.w r29,0x4[sp]
ram:000aaeb6  jarl 0x000a704e,lp
ram:000aaeba  mov r10,r28
ram:000aaebc  mov r28,r17
ram:000aaebe  cmp r0,r17
ram:000aaec0  bne 0x000aaeca
ram:000aaec2  jarl 0x0003b0dc,lp
ram:000aaec6  jarl 0x000a4618,lp
ram:000aaeca  LAB_ram_000aaeca: mov 0x10801c0,r14
ram:000aaed0  addi 0x4,r14,r15
ram:000aaed4  ld.w 0x0[r15],r16
ram:000aaed8  andi 0x800,r16,r16
ram:000aaedc  cmp r0,r16
ram:000aaede  be 0x000aaeec
ram:000aaee0  clr1 0x5,-0xbde[r0]
ram:000aaee4  clr1 0x5,-0xbbe[r0]
ram:000aaee8  clr1 0x5,-0xbfe[r0]
ram:000aaeec  LAB_ram_000aaeec: mov 0x10801c0,r11
ram:000aaef2  addi 0x4,r11,r12
ram:000aaef6  ld.w 0x0[r12],r13
ram:000aaefa  andi 0x800,r13,r13
ram:000aaefe  cmp r0,r13
ram:000aaf00  be 0x000aaf0e
ram:000aaf02  clr1 0x5,-0xbde[r0]
ram:000aaf06  clr1 0x5,-0xbbe[r0]
ram:000aaf0a  set1 0x5,-0xbfe[r0]
ram:000aaf0e  LAB_ram_000aaf0e: jarl 0x000a6aa8,lp
ram:000aaf12  jarl 0x000a6244,lp
ram:000aaf16  mov r10,r29
ram:000aaf18  movhi 0x10d,r0,r1
ram:000aaf1c  st.b r0,0x55f6[r1]
ram:000aaf20  mov r29,r10
ram:000aaf22  cmp r0,r10
ram:000aaf24  be 0x000aaf64
ram:000aaf26  mov 0x2,r6
ram:000aaf28  movea 0x3,sp,r7
ram:000aaf2c  mov 0x1,r8
ram:000aaf2e  jarl 0x000a726c,lp
ram:000aaf32  ld.bu 0x3[sp],r17
ram:000aaf36  addi -0xaa,r17,r0
ram:000aaf3a  bne 0x000aaf48
ram:000aaf3c  mov 0xaaf48,lp
ram:000aaf42  movhi 0x78,r0,r18
ram:000aaf46  jmp [r18]
ram:000aaf48  LAB_ram_000aaf48: movea 0x9a,r0,r6
ram:000aaf4c  mov 0x10d55f6,r7
ram:000aaf52  mov 0x1,r8
ram:000aaf54  jarl 0x000a726c,lp
ram:000aaf58  cmp r0,r10
ram:000aaf5a  bne 0x000aaf64
ram:000aaf5c  movhi 0x10d,r0,r1
ram:000aaf60  st.b r0,0x55f6[r1]
ram:000aaf64  LAB_ram_000aaf64: mov r29,r16
ram:000aaf66  cmp r0,r16
ram:000aaf68  bne 0x000aaf74
ram:000aaf6a  mov r28,r15
ram:000aaf6c  cmp r0,r15
ram:000aaf6e  bne 0x000aaf74
ram:000aaf70  jarl 0x000a89c0,lp
ram:000aaf74  LAB_ram_000aaf74: ld.w 0xc[sp],lp
ram:000aaf78  ld.w 0x4[sp],r29
ram:000aaf7c  ld.w 0x8[sp],r28
ram:000aaf80  addi 0x10,sp,sp
ram:000aaf84  jmp [lp]
*/
