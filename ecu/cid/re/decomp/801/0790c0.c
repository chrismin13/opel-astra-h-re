// CTyrePressurePage_OnItemSelected @ ram:000790c0  (72 bytes)

/* 0 = back to the BC menu, otherwise the main page */

undefined4 CTyrePressurePage_OnItemSelected(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 == '\0') {
    CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 4),0x100);
    CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 4),0);
  }
  else {
    uVar1 = FuBC_get();
    FuBC_request_main_page(uVar1);
  }
  return 1;
}


/* ---- disassembly ----
ram:000790c0  add -0x8,sp
ram:000790c2  st.w lp,0x4[sp]
ram:000790c6  st.w r29,0x0[sp]
ram:000790ca  mov r6,r29
ram:000790cc  zxb r7
ram:000790ce  mov r7,r17
ram:000790d0  cmp r0,r17
ram:000790d2  bne 0x000790ee
ram:000790d4  ld.w 0x4[r29],r6
ram:000790d8  movea 0x100,r0,r7
ram:000790dc  jarl 0x0008cf7c,lp
ram:000790e0  ld.w 0x4[r29],r6
ram:000790e4  mov 0x0,r7
ram:000790e6  jarl 0x0008d340,lp
ram:000790ea  mov 0x1,r11
ram:000790ec  br 0x000790fa
ram:000790ee  LAB_ram_000790ee: jarl 0x00071dc2,lp
ram:000790f2  mov r10,r6
ram:000790f4  jarl 0x000732d4,lp
ram:000790f8  mov 0x1,r11
ram:000790fa  LAB_ram_000790fa: mov r11,r10
ram:000790fc  ld.w 0x4[sp],lp
ram:00079100  ld.w 0x0[sp],r29
ram:00079104  add 0x8,sp
ram:00079106  jmp [lp]
*/
