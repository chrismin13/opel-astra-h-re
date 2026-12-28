// FUN_ram_000867a4 @ ram:000867a4  (104 bytes)

undefined4 FUN_ram_000867a4(byte *param_1)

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
    FUN_ram_00029aa2(&bStack_d,&cStack_e);
    FUN_ram_0002a080(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x03')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000867a4  add -0x10,sp
ram:000867a6  st.w lp,0xc[sp]
ram:000867aa  st.w r28,0x8[sp]
ram:000867ae  st.w r29,0x4[sp]
ram:000867b2  mov r6,r28
ram:000867b4  mov 0x1,r29
ram:000867b6  jarl 0x000862f0,lp
ram:000867ba  mov r10,r6
ram:000867bc  jarl 0x000864e0,lp
ram:000867c0  mov r10,r11
ram:000867c2  cmp r0,r11
ram:000867c4  be 0x000867f6
ram:000867c6  movea 0x3,sp,r6
ram:000867ca  movea 0x2,sp,r7
ram:000867ce  jarl 0x00029aa2,lp
ram:000867d2  mov r28,r6
ram:000867d4  movea 0x2,sp,r7
ram:000867d8  jarl 0x0002a080,lp
ram:000867dc  tst1 0x1,0x0[r28]
ram:000867e0  bne 0x000867f6
ram:000867e2  movea 0x1,sp,r19
ram:000867e6  tst1 0x2,0x2[r19]
ram:000867ea  bne 0x000867f6
ram:000867ec  ld.bu 0x2[sp],r17
ram:000867f0  cmp 0x3,r17
ram:000867f2  bne 0x000867f6
ram:000867f4  mov 0x0,r29
ram:000867f6  LAB_ram_000867f6: mov r29,r11
ram:000867f8  mov r11,r10
ram:000867fa  ld.w 0xc[sp],lp
ram:000867fe  ld.w 0x4[sp],r29
ram:00086802  ld.w 0x8[sp],r28
ram:00086806  addi 0x10,sp,sp
ram:0008680a  jmp [lp]
*/
