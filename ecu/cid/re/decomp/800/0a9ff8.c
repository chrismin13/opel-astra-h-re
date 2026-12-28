// boot_check @ ram:000a9ff8  (222 bytes)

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
ram:000a9ff8  add -0x10,sp
ram:000a9ffa  st.w lp,0xc[sp]
ram:000a9ffe  st.w r28,0x8[sp]
ram:000aa002  st.w r29,0x4[sp]
ram:000aa006  jarl 0x000a619c,lp
ram:000aa00a  mov r10,r28
ram:000aa00c  mov r28,r17
ram:000aa00e  cmp r0,r17
ram:000aa010  bne 0x000aa01a
ram:000aa012  jarl 0x0003b0be,lp
ram:000aa016  jarl 0x000a3766,lp
ram:000aa01a  LAB_ram_000aa01a: mov 0x10801c0,r14
ram:000aa020  addi 0x4,r14,r15
ram:000aa024  ld.w 0x0[r15],r16
ram:000aa028  andi 0x800,r16,r16
ram:000aa02c  cmp r0,r16
ram:000aa02e  be 0x000aa03c
ram:000aa030  clr1 0x5,-0xbde[r0]
ram:000aa034  clr1 0x5,-0xbbe[r0]
ram:000aa038  clr1 0x5,-0xbfe[r0]
ram:000aa03c  LAB_ram_000aa03c: mov 0x10801c0,r11
ram:000aa042  addi 0x4,r11,r12
ram:000aa046  ld.w 0x0[r12],r13
ram:000aa04a  andi 0x800,r13,r13
ram:000aa04e  cmp r0,r13
ram:000aa050  be 0x000aa05e
ram:000aa052  clr1 0x5,-0xbde[r0]
ram:000aa056  clr1 0x5,-0xbbe[r0]
ram:000aa05a  set1 0x5,-0xbfe[r0]
ram:000aa05e  LAB_ram_000aa05e: jarl 0x000a5bf6,lp
ram:000aa062  jarl 0x000a5392,lp
ram:000aa066  mov r10,r29
ram:000aa068  movhi 0x10d,r0,r1
ram:000aa06c  st.b r0,0x4cce[r1]
ram:000aa070  mov r29,r10
ram:000aa072  cmp r0,r10
ram:000aa074  be 0x000aa0b4
ram:000aa076  mov 0x2,r6
ram:000aa078  movea 0x3,sp,r7
ram:000aa07c  mov 0x1,r8
ram:000aa07e  jarl 0x000a63ba,lp
ram:000aa082  ld.bu 0x3[sp],r17
ram:000aa086  addi -0xaa,r17,r0
ram:000aa08a  bne 0x000aa098
ram:000aa08c  mov 0xaa098,lp
ram:000aa092  movhi 0x78,r0,r18
ram:000aa096  jmp [r18]
ram:000aa098  LAB_ram_000aa098: movea 0x9a,r0,r6
ram:000aa09c  mov 0x10d4cce,r7
ram:000aa0a2  mov 0x1,r8
ram:000aa0a4  jarl 0x000a63ba,lp
ram:000aa0a8  cmp r0,r10
ram:000aa0aa  bne 0x000aa0b4
ram:000aa0ac  movhi 0x10d,r0,r1
ram:000aa0b0  st.b r0,0x4cce[r1]
ram:000aa0b4  LAB_ram_000aa0b4: mov r29,r16
ram:000aa0b6  cmp r0,r16
ram:000aa0b8  bne 0x000aa0c4
ram:000aa0ba  mov r28,r15
ram:000aa0bc  cmp r0,r15
ram:000aa0be  bne 0x000aa0c4
ram:000aa0c0  jarl 0x000a7b0e,lp
ram:000aa0c4  LAB_ram_000aa0c4: ld.w 0xc[sp],lp
ram:000aa0c8  ld.w 0x4[sp],r29
ram:000aa0cc  ld.w 0x8[sp],r28
ram:000aa0d0  addi 0x10,sp,sp
ram:000aa0d4  jmp [lp]
*/
