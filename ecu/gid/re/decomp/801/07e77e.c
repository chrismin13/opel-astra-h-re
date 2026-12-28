// FUN_ram_0007e77e @ ram:0007e77e  (86 bytes)

void FUN_ram_0007e77e(undefined4 param_1,undefined1 *param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_ram_00073590();
  uVar1 = FUN_ram_00074bee(uVar1);
  uVar2 = FUN_ram_0007633c(uVar1);
  *param_2 = (char)(uVar2 / 1000);
  *param_3 = (short)(uVar2 % 1000);
  return;
}


/* ---- disassembly ----
ram:0007e77e  add -0xc,sp
ram:0007e780  st.w lp,0x8[sp]
ram:0007e784  st.w r28,0x4[sp]
ram:0007e788  st.w r29,0x0[sp]
ram:0007e78c  mov r7,r29
ram:0007e78e  mov r8,r28
ram:0007e790  jarl 0x00073590,lp
ram:0007e794  mov r10,r6
ram:0007e796  jarl 0x00074bee,lp
ram:0007e79a  mov r10,r6
ram:0007e79c  jarl 0x0007633c,lp
ram:0007e7a0  mov r10,r17
ram:0007e7a2  movea 0x3e8,r0,r16
ram:0007e7a6  divu r16,r17,r0
ram:0007e7aa  mov r17,r15
ram:0007e7ac  zxb r15
ram:0007e7ae  st.b r15,0x0[r29]
ram:0007e7b2  mov r10,r13
ram:0007e7b4  movea 0x3e8,r0,r12
ram:0007e7b8  divu r12,r13,r14
ram:0007e7bc  mov r14,r11
ram:0007e7be  zxh r11
ram:0007e7c0  st.h r11,0x0[r28]
ram:0007e7c4  ld.w 0x8[sp],lp
ram:0007e7c8  ld.w 0x0[sp],r29
ram:0007e7cc  ld.w 0x4[sp],r28
ram:0007e7d0  add 0xc,sp
ram:0007e7d2  jmp [lp]
*/
