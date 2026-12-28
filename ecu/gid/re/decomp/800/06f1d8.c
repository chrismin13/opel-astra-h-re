// FUN_ram_0006f1d8 @ ram:0006f1d8  (206 bytes)

undefined4 FUN_ram_0006f1d8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  
  iVar2 = 0;
  local_10 = FUN_ram_0006ea8c((short)param_1[1]);
  if (local_10 == 0) {
    FUN_ram_0006e8ca();
  }
  else {
    *(undefined4 *)(local_10 + 0xc) = 0x18;
    *(undefined4 *)(local_10 + 0x10) = DAT_ram_01044de0;
  }
  if (*param_1 == 0xc) {
    iVar2 = FUN_ram_0003a638(0x4b,&local_10,4);
  }
  else if (*param_1 == 4) {
    iVar2 = FUN_ram_0003a638(0x42,&local_10,4);
  }
  else if (*param_1 == 0xd) {
    iVar2 = FUN_ram_0003a638(0x43,&local_10,4);
  }
  else {
    FUN_ram_0006e850(local_10);
  }
  if (iVar2 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006f1d8  add -0x10,sp
ram:0006f1da  st.w lp,0xc[sp]
ram:0006f1de  st.w r28,0x8[sp]
ram:0006f1e2  st.w r29,0x4[sp]
ram:0006f1e6  mov r6,r28
ram:0006f1e8  mov 0x0,r29
ram:0006f1ea  mov 0x2,r11
ram:0006f1ec  ld.hu 0x4[r28],r17
ram:0006f1f0  mov r17,r6
ram:0006f1f2  jarl 0x0006ea8c,lp
ram:0006f1f6  st.w r10,0x0[sp]
ram:0006f1fa  ld.w 0x0[sp],r16
ram:0006f1fe  cmp r0,r16
ram:0006f200  bne 0x0006f208
ram:0006f202  jarl 0x0006e8ca,lp
ram:0006f206  br 0x0006f224
ram:0006f208  LAB_ram_0006f208: ld.w 0x0[sp],r15
ram:0006f20c  movea 0x18,r0,r14
ram:0006f210  st.w r14,0xc[r15]
ram:0006f214  ld.w 0x0[sp],r13
ram:0006f218  movhi 0x104,r0,r12
ram:0006f21c  ld.w 0x4de0[r12],r12
ram:0006f220  st.w r12,0x10[r13]
ram:0006f224  LAB_ram_0006f224: ld.w 0x0[r28],r11
ram:0006f228  cmp 0xc,r11
ram:0006f22a  bne 0x0006f240
ram:0006f22c  movea 0x0,sp,r7
ram:0006f230  movea 0x4b,r0,r6
ram:0006f234  mov 0x4,r8
ram:0006f236  jarl 0x0003a638,lp
ram:0006f23a  mov r10,r11
ram:0006f23c  mov r11,r29
ram:0006f23e  br 0x0006f280
ram:0006f240  LAB_ram_0006f240: ld.w 0x0[r28],r10
ram:0006f244  cmp 0x4,r10
ram:0006f246  bne 0x0006f25c
ram:0006f248  movea 0x0,sp,r7
ram:0006f24c  movea 0x42,r0,r6
ram:0006f250  mov 0x4,r8
ram:0006f252  jarl 0x0003a638,lp
ram:0006f256  mov r10,r11
ram:0006f258  mov r11,r29
ram:0006f25a  br 0x0006f280
ram:0006f25c  LAB_ram_0006f25c: ld.w 0x0[r28],r17
ram:0006f260  cmp 0xd,r17
ram:0006f262  bne 0x0006f278
ram:0006f264  movea 0x0,sp,r7
ram:0006f268  movea 0x43,r0,r6
ram:0006f26c  mov 0x4,r8
ram:0006f26e  jarl 0x0003a638,lp
ram:0006f272  mov r10,r11
ram:0006f274  mov r11,r29
ram:0006f276  br 0x0006f280
ram:0006f278  LAB_ram_0006f278: ld.w 0x0[sp],r6
ram:0006f27c  jarl 0x0006e850,lp
ram:0006f280  LAB_ram_0006f280: mov r29,r16
ram:0006f282  cmp r0,r16
ram:0006f284  be 0x0006f28a
ram:0006f286  mov 0x0,r11
ram:0006f288  br 0x0006f28c
ram:0006f28a  LAB_ram_0006f28a: mov 0x2,r11
ram:0006f28c  LAB_ram_0006f28c: mov r11,r15
ram:0006f28e  mov r15,r11
ram:0006f290  zxb r11
ram:0006f292  mov r11,r10
ram:0006f294  ld.w 0xc[sp],lp
ram:0006f298  ld.w 0x4[sp],r29
ram:0006f29c  ld.w 0x8[sp],r28
ram:0006f2a0  addi 0x10,sp,sp
ram:0006f2a4  jmp [lp]
*/
