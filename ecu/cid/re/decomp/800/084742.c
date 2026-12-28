// Obj_86036_dtor @ ram:00084742  (48 bytes)

/* Destructor */

void Obj_86036_dtor(undefined4 *param_1,uint param_2)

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
ram:00084742  add -0x4,sp
ram:00084744  st.w lp,0x0[sp]
ram:00084748  mov r6,r10
ram:0008474a  cmp r0,r10
ram:0008474c  be 0x0008476a
ram:0008474e  mov 0xd44f8,r17
ram:00084754  st.w r17,0x0[r10]
ram:00084758  st.w r0,0x4[r10]
ram:0008475c  andi 0x1,r7,r16
ram:00084760  cmp r0,r16
ram:00084762  be 0x0008476a
ram:00084764  mov r10,r6
ram:00084766  jarl 0x000afd6e,lp
ram:0008476a  LAB_ram_0008476a: ld.w 0x0[sp],lp
ram:0008476e  add 0x4,sp
ram:00084770  jmp [lp]
*/
