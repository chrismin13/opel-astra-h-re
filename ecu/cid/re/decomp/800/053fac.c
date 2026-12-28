// CList_SetReturnText @ ram:00053fac  (70 bytes)

/* title "Return" in the chosen language */

void CList_SetReturnText(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0xd8) != '\0') {
    iVar1 = CDisplayManager_Get();
    uVar2 = ucs2_length(iVar1 + 0x17740);
    CItem_SetText_copy(param_1 + 0xf8,iVar1 + 0x17740,uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:00053fac  add -0xc,sp
ram:00053fae  st.w lp,0x8[sp]
ram:00053fb2  st.w r29,0x0[sp]
ram:00053fb6  st.w r28,0x4[sp]
ram:00053fba  mov r6,r28
ram:00053fbc  ld.bu 0xd8[r28],r17
ram:00053fc0  cmp r0,r17
ram:00053fc2  be 0x00053fe2
ram:00053fc4  jarl 0x0004e1e0,lp
ram:00053fc8  movhi 0x1,r10,r29
ram:00053fcc  movea 0x7740,r29,r29
ram:00053fd0  mov r29,r6
ram:00053fd2  jarl 0x00038474,lp
ram:00053fd6  mov r10,r8
ram:00053fd8  movea 0xf8,r28,r6
ram:00053fdc  mov r29,r7
ram:00053fde  jarl 0x0005fe38,lp
ram:00053fe2  LAB_ram_00053fe2: ld.w 0x4[sp],r28
ram:00053fe6  ld.w 0x0[sp],r29
ram:00053fea  ld.w 0x8[sp],lp
ram:00053fee  add 0xc,sp
ram:00053ff0  jmp [lp]
*/
