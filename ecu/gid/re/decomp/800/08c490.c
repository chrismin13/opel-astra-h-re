// FUN_ram_0008c490 @ ram:0008c490  (112 bytes)

void FUN_ram_0008c490(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0008c45a(param_1);
  if (iVar1 != (short)param_2) {
    *(char *)(param_1 + 0xe) = (char)((uint)param_2 >> 8);
    *(char *)(param_1 + 0xf) = (char)param_2;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c490  add -0xc,sp
ram:0008c492  st.w lp,0x8[sp]
ram:0008c496  st.w r28,0x4[sp]
ram:0008c49a  st.w r29,0x0[sp]
ram:0008c49e  mov r6,r29
ram:0008c4a0  mov r7,r28
ram:0008c4a2  sxh r28
ram:0008c4a4  mov r29,r6
ram:0008c4a6  jarl 0x0008c45a,lp
ram:0008c4aa  mov r28,r11
ram:0008c4ac  cmp r11,r10
ram:0008c4ae  be 0x0008c4f0
ram:0008c4b0  movea 0xc,r29,r16
ram:0008c4b4  addi 0x2,r16,r17
ram:0008c4b8  mov r28,r15
ram:0008c4ba  zxh r15
ram:0008c4bc  mov r15,r14
ram:0008c4be  mov r14,r13
ram:0008c4c0  sar 0x8,r13
ram:0008c4c2  andi 0xff,r13,r12
ram:0008c4c6  mov r12,r11
ram:0008c4c8  zxb r11
ram:0008c4ca  st.b r11,0x0[r17]
ram:0008c4ce  movea 0xc,r29,r17
ram:0008c4d2  addi 0x3,r17,r10
ram:0008c4d6  mov r28,r16
ram:0008c4d8  andi 0xff,r16,r15
ram:0008c4dc  mov r15,r14
ram:0008c4de  zxb r14
ram:0008c4e0  st.b r14,0x0[r10]
ram:0008c4e4  mov 0x4,r13
ram:0008c4e6  st.b r13,0x5[r29]
ram:0008c4ea  mov 0x1,r12
ram:0008c4ec  st.b r12,0x8[r29]
ram:0008c4f0  LAB_ram_0008c4f0: ld.w 0x8[sp],lp
ram:0008c4f4  ld.w 0x0[sp],r29
ram:0008c4f8  ld.w 0x4[sp],r28
ram:0008c4fc  add 0xc,sp
ram:0008c4fe  jmp [lp]
*/
