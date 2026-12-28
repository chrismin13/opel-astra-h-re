// Obj_86006_dtor @ ram:00084712  (48 bytes)

/* Destructor */

void Obj_86006_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00084712  add -0x4,sp
ram:00084714  st.w lp,0x0[sp]
ram:00084718  mov r6,r10
ram:0008471a  cmp r0,r10
ram:0008471c  be 0x0008473a
ram:0008471e  mov 0xd44f8,r17
ram:00084724  st.w r17,0x0[r10]
ram:00084728  st.w r0,0x4[r10]
ram:0008472c  andi 0x1,r7,r16
ram:00084730  cmp r0,r16
ram:00084732  be 0x0008473a
ram:00084734  mov r10,r6
ram:00084736  jarl 0x000afd6e,lp
ram:0008473a  LAB_ram_0008473a: ld.w 0x0[sp],lp
ram:0008473e  add 0x4,sp
ram:00084740  jmp [lp]
*/
