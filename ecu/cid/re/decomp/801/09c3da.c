// CSystemSettingsPage_dtor @ ram:0009c3da  (48 bytes)

/* Destructor */

void CSystemSettingsPage_dtor(undefined4 *param_1,uint param_2)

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
ram:0009c3da  add -0x4,sp
ram:0009c3dc  st.w lp,0x0[sp]
ram:0009c3e0  mov r6,r10
ram:0009c3e2  cmp r0,r10
ram:0009c3e4  be 0x0009c402
ram:0009c3e6  mov 0xd5688,r17
ram:0009c3ec  st.w r17,0x0[r10]
ram:0009c3f0  st.w r0,0x4[r10]
ram:0009c3f4  andi 0x1,r7,r16
ram:0009c3f8  cmp r0,r16
ram:0009c3fa  be 0x0009c402
ram:0009c3fc  mov r10,r6
ram:0009c3fe  jarl 0x000b0c1e,lp
ram:0009c402  LAB_ram_0009c402: ld.w 0x0[sp],lp
ram:0009c406  add 0x4,sp
ram:0009c408  jmp [lp]
*/
