// Obj_86096_dtor @ ram:00085250  (48 bytes)

/* Destructor */

void Obj_86096_dtor(undefined4 *param_1,uint param_2)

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
ram:00085250  add -0x4,sp
ram:00085252  st.w lp,0x0[sp]
ram:00085256  mov r6,r10
ram:00085258  cmp r0,r10
ram:0008525a  be 0x00085278
ram:0008525c  mov 0xd5688,r17
ram:00085262  st.w r17,0x0[r10]
ram:00085266  st.w r0,0x4[r10]
ram:0008526a  andi 0x1,r7,r16
ram:0008526e  cmp r0,r16
ram:00085270  be 0x00085278
ram:00085272  mov r10,r6
ram:00085274  jarl 0x000b0c1e,lp
ram:00085278  LAB_ram_00085278: ld.w 0x0[sp],lp
ram:0008527c  add 0x4,sp
ram:0008527e  jmp [lp]
*/
