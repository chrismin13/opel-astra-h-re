// CBcMainMenu_SelectFirst @ ram:000799fc  (104 bytes)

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
ram:000799fc  add -0x8,sp
ram:000799fe  st.w lp,0x4[sp]
ram:00079a02  st.w r29,0x0[sp]
ram:00079a06  mov r6,r29
ram:00079a08  mov r29,r6
ram:00079a0a  movea 0x14,r0,r7
ram:00079a0e  mov 0x1,r8
ram:00079a10  jarl 0x00079afe,lp
ram:00079a14  cmp r0,r10
ram:00079a16  be 0x00079a22
ram:00079a18  mov r29,r6
ram:00079a1a  mov 0x1,r7
ram:00079a1c  jarl 0x0008cf94,lp
ram:00079a20  br 0x00079a58
ram:00079a22  LAB_ram_00079a22: mov r29,r6
ram:00079a24  movea 0x15,r0,r7
ram:00079a28  movea 0x10,r0,r8
ram:00079a2c  jarl 0x00079afe,lp
ram:00079a30  cmp r0,r10
ram:00079a32  be 0x00079a3e
ram:00079a34  mov r29,r6
ram:00079a36  mov 0x3,r7
ram:00079a38  jarl 0x0008cf94,lp
ram:00079a3c  br 0x00079a58
ram:00079a3e  LAB_ram_00079a3e: mov r29,r6
ram:00079a40  movea 0xa3,r0,r7
ram:00079a44  movea 0x80,r0,r8
ram:00079a48  jarl 0x00079afe,lp
ram:00079a4c  cmp r0,r10
ram:00079a4e  be 0x00079a58
ram:00079a50  mov r29,r6
ram:00079a52  mov 0x4,r7
ram:00079a54  jarl 0x0008cf94,lp
ram:00079a58  LAB_ram_00079a58: ld.w 0x4[sp],lp
ram:00079a5c  ld.w 0x0[sp],r29
ram:00079a60  add 0x8,sp
ram:00079a62  jmp [lp]
*/
