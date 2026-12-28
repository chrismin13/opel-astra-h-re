// Obj_86036_dtor @ ram:000851f0  (48 bytes)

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
ram:000851f0  add -0x4,sp
ram:000851f2  st.w lp,0x0[sp]
ram:000851f6  mov r6,r10
ram:000851f8  cmp r0,r10
ram:000851fa  be 0x00085218
ram:000851fc  mov 0xd5688,r17
ram:00085202  st.w r17,0x0[r10]
ram:00085206  st.w r0,0x4[r10]
ram:0008520a  andi 0x1,r7,r16
ram:0008520e  cmp r0,r16
ram:00085210  be 0x00085218
ram:00085212  mov r10,r6
ram:00085214  jarl 0x000b0c1e,lp
ram:00085218  LAB_ram_00085218: ld.w 0x0[sp],lp
ram:0008521c  add 0x4,sp
ram:0008521e  jmp [lp]
*/
