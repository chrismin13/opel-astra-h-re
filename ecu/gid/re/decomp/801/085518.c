// FUN_ram_00085518 @ ram:00085518  (192 bytes)

void FUN_ram_00085518(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_c [4];
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  
  local_c[0] = DAT_ram_000d80b8;
  local_c[1] = DAT_ram_000d80b9;
  local_c[2] = DAT_ram_000d80ba;
  local_c[3] = DAT_ram_000d80bb;
  uStack_8 = DAT_ram_000d80bc;
  uStack_7 = DAT_ram_000d80bd;
  uStack_6 = DAT_ram_000d80be;
  if ((param_2 == 9) || (param_2 == 10)) {
    if (param_2 == 9) {
      iVar2 = 1;
    }
    else {
      iVar2 = 5;
    }
    uVar1 = 0;
    do {
      local_c[uVar1] = (char)(((uint)(ushort)(&DAT_ram_010350e0)[iVar2 + uVar1] * 500) / 0x9c4);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
    FUN_ram_000acbce(param_1,local_c,4);
  }
  return;
}


/* ---- disassembly ----
ram:00085518  add -0xc,sp
ram:0008551a  st.w lp,0x8[sp]
ram:0008551e  mov r6,lp
ram:00085520  mov 0xd80b8,r17
ram:00085526  movea 0x0,sp,r16
ram:0008552a  ld.b 0x0[r17],r15
ram:0008552e  st.b r15,0x0[r16]
ram:00085532  ld.b 0x1[r17],r14
ram:00085536  st.b r14,0x1[r16]
ram:0008553a  ld.b 0x2[r17],r13
ram:0008553e  st.b r13,0x2[r16]
ram:00085542  ld.b 0x3[r17],r12
ram:00085546  st.b r12,0x3[r16]
ram:0008554a  ld.b 0x4[r17],r11
ram:0008554e  st.b r11,0x4[r16]
ram:00085552  ld.b 0x5[r17],r10
ram:00085556  st.b r10,0x5[r16]
ram:0008555a  ld.b 0x6[r17],r10
ram:0008555e  st.b r10,0x6[r16]
ram:00085562  cmp 0x9,r7
ram:00085564  be 0x0008556a
ram:00085566  cmp 0xa,r7
ram:00085568  bne 0x000855d0
ram:0008556a  LAB_ram_0008556a: cmp 0x9,r7
ram:0008556c  bne 0x00085572
ram:0008556e  mov 0x1,r10
ram:00085570  br 0x00085574
ram:00085572  LAB_ram_00085572: mov 0x5,r10
ram:00085574  LAB_ram_00085574: mov r10,r8
ram:00085576  mov 0x0,r9
ram:00085578  LAB_ram_00085578: movea 0x0,sp,r16
ram:0008557c  mov r9,r17
ram:0008557e  add r16,r17
ram:00085580  mov r9,r15
ram:00085582  mov r8,r14
ram:00085584  mov r14,r13
ram:00085586  add r15,r13
ram:00085588  mov r13,r11
ram:0008558a  shl 0x1,r11
ram:0008558c  mov r11,r12
ram:0008558e  mov 0x10350e0,r16
ram:00085594  mov r12,r10
ram:00085596  add r16,r10
ram:00085598  movea 0x1f4,r0,r13
ram:0008559c  mov r13,r14
ram:0008559e  ld.hu 0x0[r10],r12
ram:000855a2  mul r12,r14,r0
ram:000855a6  mov r14,r15
ram:000855a8  movea 0x9c4,r0,r10
ram:000855ac  mov r15,r16
ram:000855ae  divh r10,r16
ram:000855b0  mov r16,r11
ram:000855b2  mov r11,r14
ram:000855b4  zxb r14
ram:000855b6  st.b r14,0x0[r17]
ram:000855ba  add 0x1,r9
ram:000855bc  zxb r9
ram:000855be  mov r9,r13
ram:000855c0  cmp 0x4,r13
ram:000855c2  bc 0x00085578
ram:000855c4  mov lp,r6
ram:000855c6  movea 0x0,sp,r7
ram:000855ca  mov 0x4,r8
ram:000855cc  jarl 0x000acbce,lp
ram:000855d0  LAB_ram_000855d0: ld.w 0x8[sp],lp
ram:000855d4  add 0xc,sp
ram:000855d6  jmp [lp]
*/
