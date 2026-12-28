// FUN_ram_0008673c @ ram:0008673c  (104 bytes)

undefined4 FUN_ram_0008673c(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = FUN_ram_000862f0();
  iVar2 = FUN_ram_000864e0(uVar1);
  if (iVar2 != 0) {
    FUN_ram_00029bf2(&bStack_d,&cStack_e);
    FUN_ram_0002a17e(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x03')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0008673c  add -0x10,sp
ram:0008673e  st.w lp,0xc[sp]
ram:00086742  st.w r28,0x8[sp]
ram:00086746  st.w r29,0x4[sp]
ram:0008674a  mov r6,r28
ram:0008674c  mov 0x1,r29
ram:0008674e  jarl 0x000862f0,lp
ram:00086752  mov r10,r6
ram:00086754  jarl 0x000864e0,lp
ram:00086758  mov r10,r11
ram:0008675a  cmp r0,r11
ram:0008675c  be 0x0008678e
ram:0008675e  movea 0x3,sp,r6
ram:00086762  movea 0x2,sp,r7
ram:00086766  jarl 0x00029bf2,lp
ram:0008676a  mov r28,r6
ram:0008676c  movea 0x2,sp,r7
ram:00086770  jarl 0x0002a17e,lp
ram:00086774  tst1 0x1,0x0[r28]
ram:00086778  bne 0x0008678e
ram:0008677a  movea 0x1,sp,r19
ram:0008677e  tst1 0x2,0x2[r19]
ram:00086782  bne 0x0008678e
ram:00086784  ld.bu 0x2[sp],r17
ram:00086788  cmp 0x3,r17
ram:0008678a  bne 0x0008678e
ram:0008678c  mov 0x0,r29
ram:0008678e  LAB_ram_0008678e: mov r29,r11
ram:00086790  mov r11,r10
ram:00086792  ld.w 0xc[sp],lp
ram:00086796  ld.w 0x4[sp],r29
ram:0008679a  ld.w 0x8[sp],r28
ram:0008679e  addi 0x10,sp,sp
ram:000867a2  jmp [lp]
*/
