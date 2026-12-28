// DisplayCtrl_dtor_b @ ram:00041f22  (34 bytes)

/* Frees the object */

void DisplayCtrl_dtor_b(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00041f22  add -0x4,sp
ram:00041f24  st.w lp,0x0[sp]
ram:00041f28  mov r6,r10
ram:00041f2a  cmp r0,r10
ram:00041f2c  be 0x00041f3c
ram:00041f2e  andi 0x1,r7,r17
ram:00041f32  cmp r0,r17
ram:00041f34  be 0x00041f3c
ram:00041f36  mov r10,r6
ram:00041f38  jarl 0x000afd6e,lp
ram:00041f3c  LAB_ram_00041f3c: ld.w 0x0[sp],lp
ram:00041f40  add 0x4,sp
ram:00041f42  jmp [lp]
*/
