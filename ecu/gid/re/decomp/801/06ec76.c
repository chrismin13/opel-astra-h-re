// FUN_ram_0006ec76 @ ram:0006ec76  (184 bytes)

ushort FUN_ram_0006ec76(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  DAT_ram_01029ee6 = FUN_ram_00019266();
  DAT_ram_01029ee8 = FUN_ram_00019b58();
  DAT_ram_01029eea = FUN_ram_00019bf2();
  uVar1 = FUN_ram_00019c8c();
  DAT_ram_01029eec = uVar1;
  uVar2 = DAT_ram_01029ee8;
  if ((DAT_ram_01045734 & 2) == 0) {
    uVar2 = 0;
  }
  uVar3 = DAT_ram_01029eea;
  if ((DAT_ram_0104572c & 2) == 0) {
    uVar3 = 0;
  }
  if ((DAT_ram_01045724 & 2) == 0) {
    uVar1 = 0;
  }
  return DAT_ram_01029ee6 | uVar2 | uVar3 | uVar1;
}


/* ---- disassembly ----
ram:0006ec76  add -0x4,sp
ram:0006ec78  st.w lp,0x0[sp]
ram:0006ec7c  mov 0x0,r9
ram:0006ec7e  jarl 0x00019266,lp
ram:0006ec82  movhi 0x103,r0,r1
ram:0006ec86  st.h r10,-0x611a[r1]
ram:0006ec8a  jarl 0x00019b58,lp
ram:0006ec8e  movhi 0x103,r0,r1
ram:0006ec92  st.h r10,-0x6118[r1]
ram:0006ec96  jarl 0x00019bf2,lp
ram:0006ec9a  movhi 0x103,r0,r1
ram:0006ec9e  st.h r10,-0x6116[r1]
ram:0006eca2  jarl 0x00019c8c,lp
ram:0006eca6  mov r10,r11
ram:0006eca8  movhi 0x103,r0,r1
ram:0006ecac  st.h r11,-0x6114[r1]
ram:0006ecb0  movhi 0x103,r0,r9
ram:0006ecb4  ld.hu -0x611a[r9],r9
ram:0006ecb8  movhi 0x104,r0,r1
ram:0006ecbc  tst1 0x1,0x5734[r1]
ram:0006ecc0  be 0x0006ecd2
ram:0006ecc2  movhi 0x103,r0,r17
ram:0006ecc6  ld.hu -0x6118[r17],r17
ram:0006ecca  mov r17,r16
ram:0006eccc  zxh r16
ram:0006ecce  mov r16,r11
ram:0006ecd0  br 0x0006ecd4
ram:0006ecd2  LAB_ram_0006ecd2: mov 0x0,r11
ram:0006ecd4  LAB_ram_0006ecd4: mov r11,r15
ram:0006ecd6  or r15,r9
ram:0006ecd8  zxh r9
ram:0006ecda  movhi 0x104,r0,r1
ram:0006ecde  tst1 0x1,0x572c[r1]
ram:0006ece2  be 0x0006ecf4
ram:0006ece4  movhi 0x103,r0,r14
ram:0006ece8  ld.hu -0x6116[r14],r14
ram:0006ecec  mov r14,r13
ram:0006ecee  zxh r13
ram:0006ecf0  mov r13,r11
ram:0006ecf2  br 0x0006ecf6
ram:0006ecf4  LAB_ram_0006ecf4: mov 0x0,r11
ram:0006ecf6  LAB_ram_0006ecf6: mov r11,r12
ram:0006ecf8  or r12,r9
ram:0006ecfa  zxh r9
ram:0006ecfc  movhi 0x104,r0,r1
ram:0006ed00  tst1 0x1,0x5724[r1]
ram:0006ed04  be 0x0006ed16
ram:0006ed06  movhi 0x103,r0,r11
ram:0006ed0a  ld.hu -0x6114[r11],r11
ram:0006ed0e  mov r11,r10
ram:0006ed10  zxh r10
ram:0006ed12  mov r10,r11
ram:0006ed14  br 0x0006ed18
ram:0006ed16  LAB_ram_0006ed16: mov 0x0,r11
ram:0006ed18  LAB_ram_0006ed18: mov r11,r17
ram:0006ed1a  or r17,r9
ram:0006ed1c  zxh r9
ram:0006ed1e  mov r9,r16
ram:0006ed20  mov r16,r11
ram:0006ed22  zxh r11
ram:0006ed24  mov r11,r10
ram:0006ed26  ld.w 0x0[sp],lp
ram:0006ed2a  add 0x4,sp
ram:0006ed2c  jmp [lp]
*/
