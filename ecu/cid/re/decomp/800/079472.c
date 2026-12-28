// CBcMainMenu_SelectFirst @ ram:00079472  (104 bytes)

/* Cursor on the first entry that exists */

void CBcMainMenu_SelectFirst(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CBcMainMenu_IsEnabled(param_1,0x14,1);
  if (iVar1 == 0) {
    iVar1 = CBcMainMenu_IsEnabled(param_1,0x15,0x10);
    if (iVar1 == 0) {
      iVar1 = CBcMainMenu_IsEnabled(param_1,0xa3,0x80);
      if (iVar1 != 0) {
        menu_set_cursor(param_1,4);
      }
    }
    else {
      menu_set_cursor(param_1,3);
    }
  }
  else {
    menu_set_cursor(param_1,1);
  }
  return;
}


/* ---- disassembly ----
ram:00079472  add -0x8,sp
ram:00079474  st.w lp,0x4[sp]
ram:00079478  st.w r29,0x0[sp]
ram:0007947c  mov r6,r29
ram:0007947e  mov r29,r6
ram:00079480  movea 0x14,r0,r7
ram:00079484  mov 0x1,r8
ram:00079486  jarl 0x00079574,lp
ram:0007948a  cmp r0,r10
ram:0007948c  be 0x00079498
ram:0007948e  mov r29,r6
ram:00079490  mov 0x1,r7
ram:00079492  jarl 0x0008c4e6,lp
ram:00079496  br 0x000794ce
ram:00079498  LAB_ram_00079498: mov r29,r6
ram:0007949a  movea 0x15,r0,r7
ram:0007949e  movea 0x10,r0,r8
ram:000794a2  jarl 0x00079574,lp
ram:000794a6  cmp r0,r10
ram:000794a8  be 0x000794b4
ram:000794aa  mov r29,r6
ram:000794ac  mov 0x3,r7
ram:000794ae  jarl 0x0008c4e6,lp
ram:000794b2  br 0x000794ce
ram:000794b4  LAB_ram_000794b4: mov r29,r6
ram:000794b6  movea 0xa3,r0,r7
ram:000794ba  movea 0x80,r0,r8
ram:000794be  jarl 0x00079574,lp
ram:000794c2  cmp r0,r10
ram:000794c4  be 0x000794ce
ram:000794c6  mov r29,r6
ram:000794c8  mov 0x4,r7
ram:000794ca  jarl 0x0008c4e6,lp
ram:000794ce  LAB_ram_000794ce: ld.w 0x4[sp],lp
ram:000794d2  ld.w 0x0[sp],r29
ram:000794d6  add 0x8,sp
ram:000794d8  jmp [lp]
*/
