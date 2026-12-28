// CFlag_Set @ ram:00045f52  (46 bytes)

/* Test mode on: normal light control stops */

undefined4 CFlag_Set(undefined1 *param_1)

{
  int iVar1;
  
  iVar1 = CFlag_Get(param_1);
  if (iVar1 == 0) {
    *param_1 = 1;
  }
  return 1;
}


/* ---- disassembly ----
ram:00045f52  add -0x8,sp
ram:00045f54  st.w lp,0x4[sp]
ram:00045f58  st.w r29,0x0[sp]
ram:00045f5c  mov r6,r29
ram:00045f5e  mov r29,r6
ram:00045f60  jarl 0x00045f8a,lp
ram:00045f64  mov r10,r11
ram:00045f66  cmp r0,r11
ram:00045f68  bne 0x00045f70
ram:00045f6a  mov 0x1,r17
ram:00045f6c  st.b r17,0x0[r29]
ram:00045f70  LAB_ram_00045f70: mov 0x1,r11
ram:00045f72  mov r11,r10
ram:00045f74  ld.w 0x4[sp],lp
ram:00045f78  ld.w 0x0[sp],r29
ram:00045f7c  add 0x8,sp
ram:00045f7e  jmp [lp]
*/
