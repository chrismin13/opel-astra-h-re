// FUN_ram_0007c1aa @ ram:0007c1aa  (118 bytes)

void FUN_ram_0007c1aa(undefined4 param_1,char param_2,char param_3)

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
  DAT_ram_010457e2 = param_2;
  DAT_ram_010457e1 = DAT_ram_010457e1 & 0xfe | !bVar1;
  return;
}


/* ---- disassembly ----
ram:0007c1aa  add -0xc,sp
ram:0007c1ac  st.w lp,0x8[sp]
ram:0007c1b0  st.w r28,0x4[sp]
ram:0007c1b4  st.w r29,0x0[sp]
ram:0007c1b8  sxh r7
ram:0007c1ba  zxb r8
ram:0007c1bc  mov r8,r17
ram:0007c1be  cmp r0,r17
ram:0007c1c0  be 0x0007c1d4
ram:0007c1c2  mov r7,r16
ram:0007c1c4  addi 0x50,r16,r15
ram:0007c1c8  mov r15,r14
ram:0007c1ca  zxb r14
ram:0007c1cc  mov r14,r29
ram:0007c1ce  mov 0x0,r10
ram:0007c1d0  mov 0x1,r28
ram:0007c1d2  br 0x0007c1dc
ram:0007c1d4  LAB_ram_0007c1d4: movea 0x82,r0,r29
ram:0007c1d8  mov 0x1,r10
ram:0007c1da  mov 0x0,r28
ram:0007c1dc  LAB_ram_0007c1dc: mov r29,r13
ram:0007c1de  mov r13,r6
ram:0007c1e0  mov r10,r12
ram:0007c1e2  mov r12,r7
ram:0007c1e4  jarl 0x00019974,lp
ram:0007c1e8  mov r29,r11
ram:0007c1ea  movhi 0x104,r0,r1
ram:0007c1ee  st.b r11,0x57e2[r1]
ram:0007c1f2  mov r28,r10
ram:0007c1f4  movhi 0x104,r0,r17
ram:0007c1f8  ld.b 0x57e1[r17],r17
ram:0007c1fc  movea 0xfe,r0,r18
ram:0007c200  and r18,r17
ram:0007c202  andi 0x1,r10,r16
ram:0007c206  or r16,r17
ram:0007c208  movhi 0x104,r0,r1
ram:0007c20c  st.b r17,0x57e1[r1]
ram:0007c210  ld.w 0x8[sp],lp
ram:0007c214  ld.w 0x0[sp],r29
ram:0007c218  ld.w 0x4[sp],r28
ram:0007c21c  add 0xc,sp
ram:0007c21e  jmp [lp]
*/
