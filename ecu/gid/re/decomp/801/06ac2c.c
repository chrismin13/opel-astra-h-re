// FUN_ram_0006ac2c @ ram:0006ac2c  (136 bytes)

bool FUN_ram_0006ac2c(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_01029ec4 == 0;
  if (bVar1) {
    DAT_ram_01029eb6 = 1;
    FUN_ram_0006bdf0(0,&DAT_ram_03ffa174,0x400);
    FUN_ram_000acc18(&DAT_ram_03ffa154,0,0x20);
    FUN_ram_0006ba94();
    DAT_ram_03ffa150 = FUN_ram_0006bb5e();
    FUN_ram_0002ea64(DAT_ram_01029ebc,1);
    log_printf("IRAM checksum=%x \r\n",DAT_ram_03ffa150);
    DAT_ram_01029eb6 = 0;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0006ac2c  add -0x4,sp
ram:0006ac2e  st.w lp,0x0[sp]
ram:0006ac32  mov 0x0,r11
ram:0006ac34  movhi 0x103,r0,r17
ram:0006ac38  ld.w -0x613c[r17],r17
ram:0006ac3c  cmp r0,r17
ram:0006ac3e  bne 0x0006aca4
ram:0006ac40  mov 0x1,r16
ram:0006ac42  movhi 0x103,r0,r1
ram:0006ac46  st.b r16,-0x614a[r1]
ram:0006ac4a  mov 0x0,r6
ram:0006ac4c  mov 0x3ffa174,r7
ram:0006ac52  movea 0x400,r0,r8
ram:0006ac56  jarl 0x0006bdf0,lp
ram:0006ac5a  mov 0x3ffa154,r6
ram:0006ac60  mov 0x0,r7
ram:0006ac62  movea 0x20,r0,r8
ram:0006ac66  jarl 0x000acc18,lp
ram:0006ac6a  jarl 0x0006ba94,lp
ram:0006ac6e  jarl 0x0006bb5e,lp
ram:0006ac72  movhi 0x400,r0,r1
ram:0006ac76  st.w r10,-0x5eb0[r1]
ram:0006ac7a  movhi 0x103,r0,r6
ram:0006ac7e  ld.w -0x6144[r6],r6
ram:0006ac82  mov 0x1,r7
ram:0006ac84  jarl 0x0002ea64,lp
ram:0006ac88  movhi 0x400,r0,r7
ram:0006ac8c  ld.w -0x5eb0[r7],r7
ram:0006ac90  mov 0xd3654,r6
ram:0006ac96  jarl 0x0002eac0,lp
ram:0006ac9a  movhi 0x103,r0,r1
ram:0006ac9e  st.b r0,-0x614a[r1]
ram:0006aca2  mov 0x1,r11
ram:0006aca4  LAB_ram_0006aca4: mov r11,r15
ram:0006aca6  mov r15,r11
ram:0006aca8  zxb r11
ram:0006acaa  mov r11,r10
ram:0006acac  ld.w 0x0[sp],lp
ram:0006acb0  add 0x4,sp
ram:0006acb2  jmp [lp]
*/
