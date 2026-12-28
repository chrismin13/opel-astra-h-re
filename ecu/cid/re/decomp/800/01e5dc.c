// dtc_first @ ram:0001e5dc  (44 bytes)

/* (mask) First matching code */

undefined1 dtc_first(undefined2 *param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  *param_1 = 0;
  uVar1 = dtc_next(param_1,param_2,param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:0001e5dc  add -0x4,sp
ram:0001e5de  st.w lp,0x0[sp]
ram:0001e5e2  mov r6,r11
ram:0001e5e4  mov r7,r10
ram:0001e5e6  zxb r10
ram:0001e5e8  mov r8,r12
ram:0001e5ea  st.h r0,0x0[r11]
ram:0001e5ee  mov r11,r6
ram:0001e5f0  mov r10,r17
ram:0001e5f2  mov r17,r7
ram:0001e5f4  mov r12,r8
ram:0001e5f6  jarl 0x0001e608,lp
ram:0001e5fa  mov r10,r11
ram:0001e5fc  zxb r11
ram:0001e5fe  mov r11,r10
ram:0001e600  ld.w 0x0[sp],lp
ram:0001e604  add 0x4,sp
ram:0001e606  jmp [lp]
*/
