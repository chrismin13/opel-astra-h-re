// FUN_ram_000219f2 @ ram:000219f2  (254 bytes)

void FUN_ram_000219f2(char param_1)

{
  int iVar1;
  
  DAT_ram_0100349c = 0x46;
  if (param_1 == '\0') {
    DAT_ram_0100349d = 0x22;
  }
  else {
    DAT_ram_0100349d = 2;
  }
  DAT_ram_0100349e = (undefined1)((ushort)DAT_ram_010027fc >> 8);
  DAT_ram_0100349f = (undefined1)DAT_ram_010027fc;
  DAT_ram_010034a0 = 0;
  DAT_ram_010034a1 = 0;
  DAT_ram_010034a2 = 0;
  DAT_ram_010034a3 = 0;
  iVar1 = FUN_ram_00023f14(1);
  if (iVar1 != 0) {
    FUN_ram_0002ea64(DAT_ram_01000010,0x40);
    log_printf("TP frame queued (mode=%02x)\n",DAT_ram_0100349d & 0xf);
    FUN_ram_0000afe6(0x10);
  }
  return;
}


/* ---- disassembly ----
ram:000219f2  add -0x4,sp
ram:000219f4  st.w lp,0x0[sp]
ram:000219f8  zxb r6
ram:000219fa  movea 0x46,r0,r17
ram:000219fe  movhi 0x100,r0,r1
ram:00021a02  st.b r17,0x349c[r1]
ram:00021a06  mov r6,r16
ram:00021a08  cmp r0,r16
ram:00021a0a  be 0x00021a1e
ram:00021a0c  mov 0x100349c,r14
ram:00021a12  addi 0x1,r14,r15
ram:00021a16  mov 0x2,r13
ram:00021a18  st.b r13,0x0[r15]
ram:00021a1c  br 0x00021a30
ram:00021a1e  LAB_ram_00021a1e: mov 0x100349c,r11
ram:00021a24  addi 0x1,r11,r12
ram:00021a28  movea 0x22,r0,r10
ram:00021a2c  st.b r10,0x0[r12]
ram:00021a30  LAB_ram_00021a30: mov 0x100349c,r16
ram:00021a36  addi 0x2,r16,r17
ram:00021a3a  movhi 0x100,r0,r15
ram:00021a3e  ld.hu 0x27fc[r15],r15
ram:00021a42  andi 0xff00,r15,r14
ram:00021a46  mov r14,r13
ram:00021a48  sar 0x8,r13
ram:00021a4a  mov r13,r12
ram:00021a4c  zxb r12
ram:00021a4e  st.b r12,0x0[r17]
ram:00021a52  mov 0x100349c,r10
ram:00021a58  addi 0x3,r10,r11
ram:00021a5c  movhi 0x100,r0,r17
ram:00021a60  ld.hu 0x27fc[r17],r17
ram:00021a64  andi 0xff,r17,r16
ram:00021a68  mov r16,r15
ram:00021a6a  zxb r15
ram:00021a6c  st.b r15,0x0[r11]
ram:00021a70  mov 0x100349c,r13
ram:00021a76  addi 0x4,r13,r14
ram:00021a7a  st.b r0,0x0[r14]
ram:00021a7e  mov 0x100349c,r11
ram:00021a84  addi 0x5,r11,r12
ram:00021a88  st.b r0,0x0[r12]
ram:00021a8c  mov 0x100349c,r17
ram:00021a92  addi 0x6,r17,r10
ram:00021a96  st.b r0,0x0[r10]
ram:00021a9a  mov 0x100349c,r15
ram:00021aa0  addi 0x7,r15,r16
ram:00021aa4  st.b r0,0x0[r16]
ram:00021aa8  mov 0x1,r6
ram:00021aaa  jarl 0x00023f14,lp
ram:00021aae  cmp r0,r10
ram:00021ab0  be 0x00021ae8
ram:00021ab2  movhi 0x100,r0,r6
ram:00021ab6  ld.w 0x10[r6],r6
ram:00021aba  movea 0x40,r0,r7
ram:00021abe  jarl 0x0002ea64,lp
ram:00021ac2  mov 0x100349c,r13
ram:00021ac8  addi 0x1,r13,r14
ram:00021acc  ld.bu 0x0[r14],r12
ram:00021ad0  andi 0xf,r12,r11
ram:00021ad4  mov r11,r7
ram:00021ad6  mov 0xc2cb9,r6
ram:00021adc  jarl 0x0002eac0,lp
ram:00021ae0  movea 0x10,r0,r6
ram:00021ae4  jarl 0x0000afe6,lp
ram:00021ae8  LAB_ram_00021ae8: ld.w 0x0[sp],lp
ram:00021aec  add 0x4,sp
ram:00021aee  jmp [lp]
*/
