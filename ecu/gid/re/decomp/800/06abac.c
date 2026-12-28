// FUN_ram_0006abac @ ram:0006abac  (136 bytes)

bool FUN_ram_0006abac(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_01029d98 == 0;
  if (bVar1) {
    DAT_ram_01029d8a = 1;
    FUN_ram_0006bd4a(0,&DAT_ram_03ffa174,0x400);
    FUN_ram_000abd58(&DAT_ram_03ffa154,0,0x20);
    FUN_ram_0006b9ee();
    DAT_ram_03ffa150 = FUN_ram_0006bab8();
    FUN_ram_0002ed06(DAT_ram_01029d90,1);
    log_printf("IRAM checksum=%x \r\n",DAT_ram_03ffa150);
    DAT_ram_01029d8a = 0;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0006abac  add -0x4,sp
ram:0006abae  st.w lp,0x0[sp]
ram:0006abb2  mov 0x0,r11
ram:0006abb4  movhi 0x103,r0,r17
ram:0006abb8  ld.w -0x6268[r17],r17
ram:0006abbc  cmp r0,r17
ram:0006abbe  bne 0x0006ac24
ram:0006abc0  mov 0x1,r16
ram:0006abc2  movhi 0x103,r0,r1
ram:0006abc6  st.b r16,-0x6276[r1]
ram:0006abca  mov 0x0,r6
ram:0006abcc  mov 0x3ffa174,r7
ram:0006abd2  movea 0x400,r0,r8
ram:0006abd6  jarl 0x0006bd4a,lp
ram:0006abda  mov 0x3ffa154,r6
ram:0006abe0  mov 0x0,r7
ram:0006abe2  movea 0x20,r0,r8
ram:0006abe6  jarl 0x000abd58,lp
ram:0006abea  jarl 0x0006b9ee,lp
ram:0006abee  jarl 0x0006bab8,lp
ram:0006abf2  movhi 0x400,r0,r1
ram:0006abf6  st.w r10,-0x5eb0[r1]
ram:0006abfa  movhi 0x103,r0,r6
ram:0006abfe  ld.w -0x6270[r6],r6
ram:0006ac02  mov 0x1,r7
ram:0006ac04  jarl 0x0002ed06,lp
ram:0006ac08  movhi 0x400,r0,r7
ram:0006ac0c  ld.w -0x5eb0[r7],r7
ram:0006ac10  mov 0xd25bc,r6
ram:0006ac16  jarl 0x0002ed62,lp
ram:0006ac1a  movhi 0x103,r0,r1
ram:0006ac1e  st.b r0,-0x6276[r1]
ram:0006ac22  mov 0x1,r11
ram:0006ac24  LAB_ram_0006ac24: mov r11,r15
ram:0006ac26  mov r15,r11
ram:0006ac28  zxb r11
ram:0006ac2a  mov r11,r10
ram:0006ac2c  ld.w 0x0[sp],lp
ram:0006ac30  add 0x4,sp
ram:0006ac32  jmp [lp]
*/
