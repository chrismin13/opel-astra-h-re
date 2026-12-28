// FUN_ram_000abec0 @ ram:000abec0  (228 bytes)

void FUN_ram_000abec0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cStack_d;
  
  iVar1 = FUN_ram_000a81e4();
  if (iVar1 == 0) {
    FUN_ram_0003bb14();
    FUN_ram_000a57ae();
  }
  if ((DAT_ram_010001c4 & 0x800) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  if ((DAT_ram_010001c4 & 0x800) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  FUN_ram_000a7c3e();
  iVar2 = FUN_ram_000a73da();
  DAT_ram_01045abe = 0;
  if (iVar2 != 0) {
    FUN_ram_000a8402(2,&cStack_d,1);
    if (cStack_d == -0x56) {
      (*(code *)&SUB_ram_00180000)();
    }
    iVar3 = FUN_ram_000a8402(0x9a,&DAT_ram_01045abe,1);
    if (iVar3 == 0) {
      DAT_ram_01045abe = 0;
    }
  }
  if ((iVar2 == 0) && (iVar1 == 0)) {
    FUN_ram_000a9b20();
  }
  FUN_ram_000a50d4(0);
  return;
}


/* ---- disassembly ----
ram:000abec0  add -0x10,sp
ram:000abec2  st.w lp,0xc[sp]
ram:000abec6  st.w r28,0x8[sp]
ram:000abeca  st.w r29,0x4[sp]
ram:000abece  jarl 0x000a81e4,lp
ram:000abed2  mov r10,r28
ram:000abed4  mov r28,r17
ram:000abed6  cmp r0,r17
ram:000abed8  bne 0x000abee2
ram:000abeda  jarl 0x0003bb14,lp
ram:000abede  jarl 0x000a57ae,lp
ram:000abee2  LAB_ram_000abee2: mov 0x10001c0,r14
ram:000abee8  addi 0x4,r14,r15
ram:000abeec  ld.w 0x0[r15],r16
ram:000abef0  andi 0x800,r16,r16
ram:000abef4  cmp r0,r16
ram:000abef6  be 0x000abf04
ram:000abef8  clr1 0x5,-0xbde[r0]
ram:000abefc  clr1 0x5,-0xbbe[r0]
ram:000abf00  clr1 0x5,-0xbfe[r0]
ram:000abf04  LAB_ram_000abf04: mov 0x10001c0,r11
ram:000abf0a  addi 0x4,r11,r12
ram:000abf0e  ld.w 0x0[r12],r13
ram:000abf12  andi 0x800,r13,r13
ram:000abf16  cmp r0,r13
ram:000abf18  be 0x000abf26
ram:000abf1a  clr1 0x5,-0xbde[r0]
ram:000abf1e  clr1 0x5,-0xbbe[r0]
ram:000abf22  set1 0x5,-0xbfe[r0]
ram:000abf26  LAB_ram_000abf26: jarl 0x000a7c3e,lp
ram:000abf2a  jarl 0x000a73da,lp
ram:000abf2e  mov r10,r29
ram:000abf30  movhi 0x104,r0,r1
ram:000abf34  st.b r0,0x5abe[r1]
ram:000abf38  mov r29,r10
ram:000abf3a  cmp r0,r10
ram:000abf3c  be 0x000abf7c
ram:000abf3e  mov 0x2,r6
ram:000abf40  movea 0x3,sp,r7
ram:000abf44  mov 0x1,r8
ram:000abf46  jarl 0x000a8402,lp
ram:000abf4a  ld.bu 0x3[sp],r17
ram:000abf4e  addi -0xaa,r17,r0
ram:000abf52  bne 0x000abf60
ram:000abf54  mov 0xabf60,lp
ram:000abf5a  movhi 0x18,r0,r18
ram:000abf5e  jmp [r18]
ram:000abf60  LAB_ram_000abf60: movea 0x9a,r0,r6
ram:000abf64  mov 0x1045abe,r7
ram:000abf6a  mov 0x1,r8
ram:000abf6c  jarl 0x000a8402,lp
ram:000abf70  cmp r0,r10
ram:000abf72  bne 0x000abf7c
ram:000abf74  movhi 0x104,r0,r1
ram:000abf78  st.b r0,0x5abe[r1]
ram:000abf7c  LAB_ram_000abf7c: mov r29,r16
ram:000abf7e  cmp r0,r16
ram:000abf80  bne 0x000abf8c
ram:000abf82  mov r28,r15
ram:000abf84  cmp r0,r15
ram:000abf86  bne 0x000abf8c
ram:000abf88  jarl 0x000a9b20,lp
ram:000abf8c  LAB_ram_000abf8c: mov 0x0,r6
ram:000abf8e  jarl 0x000a50d4,lp
ram:000abf92  ld.w 0xc[sp],lp
ram:000abf96  ld.w 0x4[sp],r29
ram:000abf9a  ld.w 0x8[sp],r28
ram:000abf9e  addi 0x10,sp,sp
ram:000abfa2  jmp [lp]
*/
