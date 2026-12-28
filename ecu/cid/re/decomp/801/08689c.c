// Obj_876e2_dtor @ ram:0008689c  (34 bytes)

/* Destructor */

void Obj_876e2_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008689c  add -0x4,sp
ram:0008689e  st.w lp,0x0[sp]
ram:000868a2  mov r6,r10
ram:000868a4  cmp r0,r10
ram:000868a6  be 0x000868b6
ram:000868a8  andi 0x1,r7,r17
ram:000868ac  cmp r0,r17
ram:000868ae  be 0x000868b6
ram:000868b0  mov r10,r6
ram:000868b2  jarl 0x000b0c1e,lp
ram:000868b6  LAB_ram_000868b6: ld.w 0x0[sp],lp
ram:000868ba  add 0x4,sp
ram:000868bc  jmp [lp]
*/
