// Obj_72464_dtor @ ram:00070d52  (34 bytes)

/* Destructor */

void Obj_72464_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00070d52  add -0x4,sp
ram:00070d54  st.w lp,0x0[sp]
ram:00070d58  mov r6,r10
ram:00070d5a  cmp r0,r10
ram:00070d5c  be 0x00070d6c
ram:00070d5e  andi 0x1,r7,r17
ram:00070d62  cmp r0,r17
ram:00070d64  be 0x00070d6c
ram:00070d66  mov r10,r6
ram:00070d68  jarl 0x000b0c1e,lp
ram:00070d6c  LAB_ram_00070d6c: ld.w 0x0[sp],lp
ram:00070d70  add 0x4,sp
ram:00070d72  jmp [lp]
*/
