// FUN_ram_0001e7dc @ ram:0001e7dc  (74 bytes)

undefined1 FUN_ram_0001e7dc(uint param_1,undefined2 param_2,undefined4 param_3)

{
  if ((param_1 & 0xffff) == 0) {
    DAT_ram_0100000d = 0;
  }
  FUN_ram_000acbce(param_3,&DAT_ram_01046366 + (param_1 & 0xffff),param_2);
  return DAT_ram_0100000d;
}


/* ---- disassembly ----
ram:0001e7dc  add -0x4,sp
ram:0001e7de  st.w lp,0x0[sp]
ram:0001e7e2  mov r6,r10
ram:0001e7e4  zxh r10
ram:0001e7e6  mov r7,r11
ram:0001e7e8  zxh r11
ram:0001e7ea  mov r8,r12
ram:0001e7ec  mov r10,r17
ram:0001e7ee  cmp r0,r17
ram:0001e7f0  bne 0x0001e7fa
ram:0001e7f2  movhi 0x100,r0,r1
ram:0001e7f6  st.b r0,0xd[r1]
ram:0001e7fa  LAB_ram_0001e7fa: mov r12,r6
ram:0001e7fc  mov 0x1046366,r15
ram:0001e802  mov r10,r16
ram:0001e804  add r15,r16
ram:0001e806  mov r16,r7
ram:0001e808  mov r11,r14
ram:0001e80a  mov r14,r8
ram:0001e80c  jarl 0x000acbce,lp
ram:0001e810  movhi 0x100,r0,r13
ram:0001e814  ld.bu 0xd[r13],r13
ram:0001e818  mov r13,r11
ram:0001e81a  zxb r11
ram:0001e81c  mov r11,r10
ram:0001e81e  ld.w 0x0[sp],lp
ram:0001e822  add 0x4,sp
ram:0001e824  jmp [lp]
*/
