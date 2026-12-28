// FUN_ram_0006bce4 @ ram:0006bce4  (76 bytes)

undefined4 FUN_ram_0006bce4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_0006bcc4();
  if ((iVar1 != 0) && (iVar1 = FUN_ram_0006bd30(0x84), (&DAT_ram_03ffa174)[iVar1] == 'Z')) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006bce4  add -0x8,sp
ram:0006bce6  st.w lp,0x4[sp]
ram:0006bcea  st.w r29,0x0[sp]
ram:0006bcee  mov 0x0,r29
ram:0006bcf0  jarl 0x0006bcc4,lp
ram:0006bcf4  mov r10,r11
ram:0006bcf6  cmp r0,r11
ram:0006bcf8  be 0x0006bd18
ram:0006bcfa  movea 0x84,r0,r6
ram:0006bcfe  jarl 0x0006bd30,lp
ram:0006bd02  mov r10,r11
ram:0006bd04  mov 0x3ffa174,r12
ram:0006bd0a  add r12,r11
ram:0006bd0c  ld.bu 0x0[r11],r11
ram:0006bd10  addi -0x5a,r11,r0
ram:0006bd14  bne 0x0006bd18
ram:0006bd16  mov 0x1,r29
ram:0006bd18  LAB_ram_0006bd18: mov r29,r17
ram:0006bd1a  zxb r17
ram:0006bd1c  mov r17,r16
ram:0006bd1e  mov r16,r11
ram:0006bd20  zxb r11
ram:0006bd22  mov r11,r10
ram:0006bd24  ld.w 0x4[sp],lp
ram:0006bd28  ld.w 0x0[sp],r29
ram:0006bd2c  add 0x8,sp
ram:0006bd2e  jmp [lp]
*/
