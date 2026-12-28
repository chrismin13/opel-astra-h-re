// FUN_ram_0000a046 @ ram:0000a046  (144 bytes)

void FUN_ram_0000a046(ushort param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  FUN_ram_0002f008(DAT_ram_01044e10,4,"NM Config changed. Actual config =  %x",param_1);
  FUN_ram_00009cf0(param_1);
  if ((param_1 & 0x40) == 0) {
    FUN_ram_0001460e();
    FUN_ram_000145fa();
  }
  else {
    FUN_ram_00014622();
    FUN_ram_0001463e();
    iVar1 = FUN_ram_000a57b8();
    if (iVar1 != 0) {
      FUN_ram_0001d272();
    }
  }
  if ((param_1 & 2) == 0) {
    uStack_9 = 0;
    FUN_ram_0003a638(0x104,&uStack_9,1);
  }
  else {
    uStack_9 = 1;
    FUN_ram_0003a638(0x104,&uStack_9,1);
  }
  return;
}


/* ---- disassembly ----
ram:0000a046  add -0xc,sp
ram:0000a048  st.w lp,0x8[sp]
ram:0000a04c  st.w r29,0x4[sp]
ram:0000a050  mov r6,r29
ram:0000a052  zxh r29
ram:0000a054  movhi 0x104,r0,r6
ram:0000a058  ld.w 0x4e10[r6],r6
ram:0000a05c  mov r29,r17
ram:0000a05e  mov r17,r9
ram:0000a060  mov 0x4,r7
ram:0000a062  mov 0xc0964,r8
ram:0000a068  jarl 0x0002f008,lp
ram:0000a06c  mov r29,r16
ram:0000a06e  mov r16,r6
ram:0000a070  jarl 0x00009cf0,lp
ram:0000a074  andi 0x40,r29,r15
ram:0000a078  cmp r0,r15
ram:0000a07a  be 0x0000a092
ram:0000a07c  jarl 0x00014622,lp
ram:0000a080  jarl 0x0001463e,lp
ram:0000a084  jarl 0x000a57b8,lp
ram:0000a088  cmp r0,r10
ram:0000a08a  be 0x0000a09a
ram:0000a08c  jarl 0x0001d272,lp
ram:0000a090  br 0x0000a09a
ram:0000a092  LAB_ram_0000a092: jarl 0x0001460e,lp
ram:0000a096  jarl 0x000145fa,lp
ram:0000a09a  LAB_ram_0000a09a: andi 0x2,r29,r14
ram:0000a09e  cmp r0,r14
ram:0000a0a0  be 0x0000a0b8
ram:0000a0a2  mov 0x1,r13
ram:0000a0a4  st.b r13,0x3[sp]
ram:0000a0a8  movea 0x104,r0,r6
ram:0000a0ac  movea 0x3,sp,r7
ram:0000a0b0  mov 0x1,r8
ram:0000a0b2  jarl 0x0003a638,lp
ram:0000a0b6  br 0x0000a0ca
ram:0000a0b8  LAB_ram_0000a0b8: st.b r0,0x3[sp]
ram:0000a0bc  movea 0x104,r0,r6
ram:0000a0c0  movea 0x3,sp,r7
ram:0000a0c4  mov 0x1,r8
ram:0000a0c6  jarl 0x0003a638,lp
ram:0000a0ca  LAB_ram_0000a0ca: ld.w 0x8[sp],lp
ram:0000a0ce  ld.w 0x4[sp],r29
ram:0000a0d2  add 0xc,sp
ram:0000a0d4  jmp [lp]
*/
