// Obj_86066_dtor @ ram:00085220  (48 bytes)

/* Destructor */

void Obj_86066_dtor(undefined4 *param_1,uint param_2)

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
ram:00085220  add -0x4,sp
ram:00085222  st.w lp,0x0[sp]
ram:00085226  mov r6,r10
ram:00085228  cmp r0,r10
ram:0008522a  be 0x00085248
ram:0008522c  mov 0xd5688,r17
ram:00085232  st.w r17,0x0[r10]
ram:00085236  st.w r0,0x4[r10]
ram:0008523a  andi 0x1,r7,r16
ram:0008523e  cmp r0,r16
ram:00085240  be 0x00085248
ram:00085242  mov r10,r6
ram:00085244  jarl 0x000b0c1e,lp
ram:00085248  LAB_ram_00085248: ld.w 0x0[sp],lp
ram:0008524c  add 0x4,sp
ram:0008524e  jmp [lp]
*/
