// FUN_ram_0006e996 @ ram:0006e996  (120 bytes)

int FUN_ram_0006e996(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0006ea8c(param_1);
  if (iVar1 == 0) {
    FUN_ram_0006e8ca();
    FUN_ram_0002ed06(DAT_ram_01029db0,8);
    log_printf("FURUCOM_GetBuffer. No buffers available!");
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = 0x18;
    *(undefined4 *)(iVar1 + 0x10) = DAT_ram_01044de0;
  }
  FUN_ram_0002ed06(DAT_ram_01029db0,8);
  log_printf("FURUCOM_GetBuffer. Returned bufferHandle: %x",iVar1);
  return iVar1;
}


/* ---- disassembly ----
ram:0006e996  add -0x8,sp
ram:0006e998  st.w lp,0x4[sp]
ram:0006e99c  st.w r29,0x0[sp]
ram:0006e9a0  mov r6,r10
ram:0006e9a2  zxh r10
ram:0006e9a4  mov r10,r17
ram:0006e9a6  mov r17,r6
ram:0006e9a8  jarl 0x0006ea8c,lp
ram:0006e9ac  mov r10,r29
ram:0006e9ae  cmp r0,r29
ram:0006e9b0  bne 0x0006e9d0
ram:0006e9b2  jarl 0x0006e8ca,lp
ram:0006e9b6  movhi 0x103,r0,r6
ram:0006e9ba  ld.w -0x6250[r6],r6
ram:0006e9be  mov 0x8,r7
ram:0006e9c0  jarl 0x0002ed06,lp
ram:0006e9c4  mov 0xd2dc2,r6
ram:0006e9ca  jarl 0x0002ed62,lp
ram:0006e9ce  br 0x0006e9e4
ram:0006e9d0  LAB_ram_0006e9d0: movea 0x18,r0,r16
ram:0006e9d4  st.w r16,0xc[r29]
ram:0006e9d8  movhi 0x104,r0,r15
ram:0006e9dc  ld.w 0x4de0[r15],r15
ram:0006e9e0  st.w r15,0x10[r29]
ram:0006e9e4  LAB_ram_0006e9e4: movhi 0x103,r0,r6
ram:0006e9e8  ld.w -0x6250[r6],r6
ram:0006e9ec  mov 0x8,r7
ram:0006e9ee  jarl 0x0002ed06,lp
ram:0006e9f2  mov r29,r7
ram:0006e9f4  mov 0xd2dee,r6
ram:0006e9fa  jarl 0x0002ed62,lp
ram:0006e9fe  mov r29,r11
ram:0006ea00  mov r11,r10
ram:0006ea02  ld.w 0x4[sp],lp
ram:0006ea06  ld.w 0x0[sp],r29
ram:0006ea0a  add 0x8,sp
ram:0006ea0c  jmp [lp]
*/
