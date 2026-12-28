// FUN_ram_0007bd08 @ ram:0007bd08  (118 bytes)

void FUN_ram_0007bd08(undefined4 param_1,char param_2,char param_3)

{
  bool bVar1;
  
  bVar1 = param_3 == '\0';
  if (bVar1) {
    param_2 = -0x7e;
  }
  else {
    param_2 = param_2 + 'P';
  }
  FUN_ram_00019974(param_2,bVar1);
  DAT_ram_01044eba = param_2;
  DAT_ram_01044eb9 = DAT_ram_01044eb9 & 0xfe | !bVar1;
  return;
}


/* ---- disassembly ----
ram:0007bd08  add -0xc,sp
ram:0007bd0a  st.w lp,0x8[sp]
ram:0007bd0e  st.w r28,0x4[sp]
ram:0007bd12  st.w r29,0x0[sp]
ram:0007bd16  sxh r7
ram:0007bd18  zxb r8
ram:0007bd1a  mov r8,r17
ram:0007bd1c  cmp r0,r17
ram:0007bd1e  be 0x0007bd32
ram:0007bd20  mov r7,r16
ram:0007bd22  addi 0x50,r16,r15
ram:0007bd26  mov r15,r14
ram:0007bd28  zxb r14
ram:0007bd2a  mov r14,r29
ram:0007bd2c  mov 0x0,r10
ram:0007bd2e  mov 0x1,r28
ram:0007bd30  br 0x0007bd3a
ram:0007bd32  LAB_ram_0007bd32: movea 0x82,r0,r29
ram:0007bd36  mov 0x1,r10
ram:0007bd38  mov 0x0,r28
ram:0007bd3a  LAB_ram_0007bd3a: mov r29,r13
ram:0007bd3c  mov r13,r6
ram:0007bd3e  mov r10,r12
ram:0007bd40  mov r12,r7
ram:0007bd42  jarl 0x00019974,lp
ram:0007bd46  mov r29,r11
ram:0007bd48  movhi 0x104,r0,r1
ram:0007bd4c  st.b r11,0x4eba[r1]
ram:0007bd50  mov r28,r10
ram:0007bd52  movhi 0x104,r0,r17
ram:0007bd56  ld.b 0x4eb9[r17],r17
ram:0007bd5a  movea 0xfe,r0,r18
ram:0007bd5e  and r18,r17
ram:0007bd60  andi 0x1,r10,r16
ram:0007bd64  or r16,r17
ram:0007bd66  movhi 0x104,r0,r1
ram:0007bd6a  st.b r17,0x4eb9[r1]
ram:0007bd6e  ld.w 0x8[sp],lp
ram:0007bd72  ld.w 0x0[sp],r29
ram:0007bd76  ld.w 0x4[sp],r28
ram:0007bd7a  add 0xc,sp
ram:0007bd7c  jmp [lp]
*/
