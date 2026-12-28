// CAudioSettingsPage_dtor @ ram:0009c3a4  (48 bytes)

/* Destructor */

void CAudioSettingsPage_dtor(undefined4 *param_1,uint param_2)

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
ram:0009c3a4  add -0x4,sp
ram:0009c3a6  st.w lp,0x0[sp]
ram:0009c3aa  mov r6,r10
ram:0009c3ac  cmp r0,r10
ram:0009c3ae  be 0x0009c3cc
ram:0009c3b0  mov 0xd5688,r17
ram:0009c3b6  st.w r17,0x0[r10]
ram:0009c3ba  st.w r0,0x4[r10]
ram:0009c3be  andi 0x1,r7,r16
ram:0009c3c2  cmp r0,r16
ram:0009c3c4  be 0x0009c3cc
ram:0009c3c6  mov r10,r6
ram:0009c3c8  jarl 0x000b0c1e,lp
ram:0009c3cc  LAB_ram_0009c3cc: ld.w 0x0[sp],lp
ram:0009c3d0  add 0x4,sp
ram:0009c3d2  jmp [lp]
*/
