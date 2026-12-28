// FUN_ram_00081f42 @ ram:00081f42  (100 bytes)

uint FUN_ram_00081f42(void)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_ram_010023c8 == '\0') {
    DAT_ram_010023c8 = '\x01';
    uVar2 = FUN_ram_000a841c();
  }
  FUN_ram_0002ea78(0xf,8);
  if (uVar2 == 0) {
    pcVar1 = "false";
  }
  else {
    pcVar1 = "true";
  }
  log_printf("Cold start = %s",pcVar1);
  return uVar2 & 0xff;
}


/* ---- disassembly ----
ram:00081f42  add -0x8,sp
ram:00081f44  st.w lp,0x4[sp]
ram:00081f48  st.w r29,0x0[sp]
ram:00081f4c  mov 0x0,r29
ram:00081f4e  movhi 0x100,r0,r17
ram:00081f52  ld.bu 0x23c8[r17],r17
ram:00081f56  cmp r0,r17
ram:00081f58  bne 0x00081f6a
ram:00081f5a  mov 0x1,r19
ram:00081f5c  movhi 0x100,r0,r1
ram:00081f60  st.b r19,0x23c8[r1]
ram:00081f64  jarl 0x000a841c,lp
ram:00081f68  mov r10,r29
ram:00081f6a  LAB_ram_00081f6a: mov 0xf,r6
ram:00081f6c  mov 0x8,r7
ram:00081f6e  jarl 0x0002ea78,lp
ram:00081f72  mov r29,r16
ram:00081f74  cmp r0,r16
ram:00081f76  be 0x00081f80
ram:00081f78  mov 0xd761c,r10
ram:00081f7e  br 0x00081f86
ram:00081f80  LAB_ram_00081f80: mov 0xd7614,r10
ram:00081f86  LAB_ram_00081f86: mov r10,r7
ram:00081f88  mov 0xd7624,r6
ram:00081f8e  jarl 0x0002eac0,lp
ram:00081f92  mov r29,r15
ram:00081f94  mov r15,r11
ram:00081f96  zxb r11
ram:00081f98  mov r11,r10
ram:00081f9a  ld.w 0x4[sp],lp
ram:00081f9e  ld.w 0x0[sp],r29
ram:00081fa2  add 0x8,sp
ram:00081fa4  jmp [lp]
*/
