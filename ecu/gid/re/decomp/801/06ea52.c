// FUN_ram_0006ea52 @ ram:0006ea52  (120 bytes)

int FUN_ram_0006ea52(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0006eb48(param_1);
  if (iVar1 == 0) {
    FUN_ram_0006e986();
    FUN_ram_0002ea64(DAT_ram_01029edc,8);
    log_printf("FURUCOM_GetBuffer. No buffers available!");
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = 0x18;
    *(undefined4 *)(iVar1 + 0x10) = DAT_ram_01045708;
  }
  FUN_ram_0002ea64(DAT_ram_01029edc,8);
  log_printf("FURUCOM_GetBuffer. Returned bufferHandle: %x",iVar1);
  return iVar1;
}


/* ---- disassembly ----
ram:0006ea52  add -0x8,sp
ram:0006ea54  st.w lp,0x4[sp]
ram:0006ea58  st.w r29,0x0[sp]
ram:0006ea5c  mov r6,r10
ram:0006ea5e  zxh r10
ram:0006ea60  mov r10,r17
ram:0006ea62  mov r17,r6
ram:0006ea64  jarl 0x0006eb48,lp
ram:0006ea68  mov r10,r29
ram:0006ea6a  cmp r0,r29
ram:0006ea6c  bne 0x0006ea8c
ram:0006ea6e  jarl 0x0006e986,lp
ram:0006ea72  movhi 0x103,r0,r6
ram:0006ea76  ld.w -0x6124[r6],r6
ram:0006ea7a  mov 0x8,r7
ram:0006ea7c  jarl 0x0002ea64,lp
ram:0006ea80  mov 0xd3eca,r6
ram:0006ea86  jarl 0x0002eac0,lp
ram:0006ea8a  br 0x0006eaa0
ram:0006ea8c  LAB_ram_0006ea8c: movea 0x18,r0,r16
ram:0006ea90  st.w r16,0xc[r29]
ram:0006ea94  movhi 0x104,r0,r15
ram:0006ea98  ld.w 0x5708[r15],r15
ram:0006ea9c  st.w r15,0x10[r29]
ram:0006eaa0  LAB_ram_0006eaa0: movhi 0x103,r0,r6
ram:0006eaa4  ld.w -0x6124[r6],r6
ram:0006eaa8  mov 0x8,r7
ram:0006eaaa  jarl 0x0002ea64,lp
ram:0006eaae  mov r29,r7
ram:0006eab0  mov 0xd3ef6,r6
ram:0006eab6  jarl 0x0002eac0,lp
ram:0006eaba  mov r29,r11
ram:0006eabc  mov r11,r10
ram:0006eabe  ld.w 0x4[sp],lp
ram:0006eac2  ld.w 0x0[sp],r29
ram:0006eac6  add 0x8,sp
ram:0006eac8  jmp [lp]
*/
