// FUN_ram_0008c2ac @ ram:0008c2ac  (102 bytes)

void FUN_ram_0008c2ac(int param_1,int param_2,byte param_3)

{
  if ((param_2 != 0) && (param_3 != 0)) {
    FUN_ram_000acbce((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc,param_2,(uint)param_3 << 1);
    *(byte *)(param_1 + 5) = *(char *)(param_1 + 5) + param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c2ac  add -0xc,sp
ram:0008c2ae  st.w lp,0x8[sp]
ram:0008c2b2  st.w r28,0x4[sp]
ram:0008c2b6  st.w r29,0x0[sp]
ram:0008c2ba  mov r6,r29
ram:0008c2bc  mov r7,r11
ram:0008c2be  mov r8,r28
ram:0008c2c0  zxb r28
ram:0008c2c2  ld.bu 0x5[r29],r15
ram:0008c2c6  mov r15,r16
ram:0008c2c8  shl 0x1,r16
ram:0008c2ca  mov r16,r17
ram:0008c2cc  movea 0xc,r29,r14
ram:0008c2d0  mov r17,r10
ram:0008c2d2  add r14,r10
ram:0008c2d4  cmp r0,r11
ram:0008c2d6  be 0x0008c302
ram:0008c2d8  mov r28,r13
ram:0008c2da  cmp r0,r13
ram:0008c2dc  bnh 0x0008c302
ram:0008c2de  mov r10,r6
ram:0008c2e0  mov r11,r7
ram:0008c2e2  mov r28,r11
ram:0008c2e4  shl 0x1,r11
ram:0008c2e6  mov r11,r12
ram:0008c2e8  mov r12,r8
ram:0008c2ea  jarl 0x000acbce,lp
ram:0008c2ee  mov r28,r10
ram:0008c2f0  mov r10,r17
ram:0008c2f2  ld.bu 0x5[r29],r16
ram:0008c2f6  add r17,r16
ram:0008c2f8  st.b r16,0x5[r29]
ram:0008c2fc  mov 0x1,r15
ram:0008c2fe  st.b r15,0x8[r29]
ram:0008c302  LAB_ram_0008c302: ld.w 0x8[sp],lp
ram:0008c306  ld.w 0x0[sp],r29
ram:0008c30a  ld.w 0x4[sp],r28
ram:0008c30e  add 0xc,sp
ram:0008c310  jmp [lp]
*/
