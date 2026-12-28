// FUN_ram_0006ebba @ ram:0006ebba  (184 bytes)

ushort FUN_ram_0006ebba(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  DAT_ram_01029dba = FUN_ram_00019266();
  DAT_ram_01029dbc = FUN_ram_00019b58();
  DAT_ram_01029dbe = FUN_ram_00019bf2();
  uVar1 = FUN_ram_00019c8c();
  DAT_ram_01029dc0 = uVar1;
  uVar2 = DAT_ram_01029dbc;
  if ((DAT_ram_01044e0c & 2) == 0) {
    uVar2 = 0;
  }
  uVar3 = DAT_ram_01029dbe;
  if ((DAT_ram_01044e04 & 2) == 0) {
    uVar3 = 0;
  }
  if ((DAT_ram_01044dfc & 2) == 0) {
    uVar1 = 0;
  }
  return DAT_ram_01029dba | uVar2 | uVar3 | uVar1;
}


/* ---- disassembly ----
ram:0006ebba  add -0x4,sp
ram:0006ebbc  st.w lp,0x0[sp]
ram:0006ebc0  mov 0x0,r9
ram:0006ebc2  jarl 0x00019266,lp
ram:0006ebc6  movhi 0x103,r0,r1
ram:0006ebca  st.h r10,-0x6246[r1]
ram:0006ebce  jarl 0x00019b58,lp
ram:0006ebd2  movhi 0x103,r0,r1
ram:0006ebd6  st.h r10,-0x6244[r1]
ram:0006ebda  jarl 0x00019bf2,lp
ram:0006ebde  movhi 0x103,r0,r1
ram:0006ebe2  st.h r10,-0x6242[r1]
ram:0006ebe6  jarl 0x00019c8c,lp
ram:0006ebea  mov r10,r11
ram:0006ebec  movhi 0x103,r0,r1
ram:0006ebf0  st.h r11,-0x6240[r1]
ram:0006ebf4  movhi 0x103,r0,r9
ram:0006ebf8  ld.hu -0x6246[r9],r9
ram:0006ebfc  movhi 0x104,r0,r1
ram:0006ec00  tst1 0x1,0x4e0c[r1]
ram:0006ec04  be 0x0006ec16
ram:0006ec06  movhi 0x103,r0,r17
ram:0006ec0a  ld.hu -0x6244[r17],r17
ram:0006ec0e  mov r17,r16
ram:0006ec10  zxh r16
ram:0006ec12  mov r16,r11
ram:0006ec14  br 0x0006ec18
ram:0006ec16  LAB_ram_0006ec16: mov 0x0,r11
ram:0006ec18  LAB_ram_0006ec18: mov r11,r15
ram:0006ec1a  or r15,r9
ram:0006ec1c  zxh r9
ram:0006ec1e  movhi 0x104,r0,r1
ram:0006ec22  tst1 0x1,0x4e04[r1]
ram:0006ec26  be 0x0006ec38
ram:0006ec28  movhi 0x103,r0,r14
ram:0006ec2c  ld.hu -0x6242[r14],r14
ram:0006ec30  mov r14,r13
ram:0006ec32  zxh r13
ram:0006ec34  mov r13,r11
ram:0006ec36  br 0x0006ec3a
ram:0006ec38  LAB_ram_0006ec38: mov 0x0,r11
ram:0006ec3a  LAB_ram_0006ec3a: mov r11,r12
ram:0006ec3c  or r12,r9
ram:0006ec3e  zxh r9
ram:0006ec40  movhi 0x104,r0,r1
ram:0006ec44  tst1 0x1,0x4dfc[r1]
ram:0006ec48  be 0x0006ec5a
ram:0006ec4a  movhi 0x103,r0,r11
ram:0006ec4e  ld.hu -0x6240[r11],r11
ram:0006ec52  mov r11,r10
ram:0006ec54  zxh r10
ram:0006ec56  mov r10,r11
ram:0006ec58  br 0x0006ec5c
ram:0006ec5a  LAB_ram_0006ec5a: mov 0x0,r11
ram:0006ec5c  LAB_ram_0006ec5c: mov r11,r17
ram:0006ec5e  or r17,r9
ram:0006ec60  zxh r9
ram:0006ec62  mov r9,r16
ram:0006ec64  mov r16,r11
ram:0006ec66  zxh r11
ram:0006ec68  mov r11,r10
ram:0006ec6a  ld.w 0x0[sp],lp
ram:0006ec6e  add 0x4,sp
ram:0006ec70  jmp [lp]
*/
