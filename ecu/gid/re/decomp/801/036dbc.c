// FUN_ram_00036dbc @ ram:00036dbc  (196 bytes)

void FUN_ram_00036dbc(undefined4 param_1,char *param_2)

{
  undefined1 uStack_1a;
  undefined1 uStack_19;
  char cStack_18;
  byte bStack_17;
  char cStack_16;
  undefined1 uStack_15;
  char cStack_14;
  byte bStack_13;
  byte bStack_12;
  undefined1 uStack_10;
  
  FUN_ram_000abce4(&uStack_1a,&uStack_19,&cStack_18);
  FUN_ram_000ab8e0(&bStack_17,&cStack_16,&uStack_15);
  cStack_14 = cStack_18;
  bStack_13 = bStack_17;
  bStack_12 = *param_2 + cStack_16;
  if (0x3b < bStack_12) {
    bStack_12 = bStack_12 - 0x3c;
    bStack_13 = bStack_17 + 1;
  }
  if (0x17 < bStack_13) {
    cStack_14 = cStack_18 + '\x01';
    bStack_13 = bStack_13 - 0x18;
  }
  uStack_10 = 0x46;
  FUN_ram_00036e80(param_1,&cStack_14);
  return;
}


/* ---- disassembly ----
ram:00036dbc  addi -0x1c,sp,sp
ram:00036dc0  st.w lp,0x18[sp]
ram:00036dc4  st.w r28,0x14[sp]
ram:00036dc8  st.w r29,0x10[sp]
ram:00036dcc  mov r6,r29
ram:00036dce  mov r7,r28
ram:00036dd0  movea 0x2,sp,r6
ram:00036dd4  movea 0x3,sp,r7
ram:00036dd8  movea 0x4,sp,r8
ram:00036ddc  jarl 0x000abce4,lp
ram:00036de0  movea 0x5,sp,r6
ram:00036de4  movea 0x6,sp,r7
ram:00036de8  movea 0x7,sp,r8
ram:00036dec  jarl 0x000ab8e0,lp
ram:00036df0  ld.bu 0x4[sp],r17
ram:00036df4  st.b r17,0x8[sp]
ram:00036df8  ld.bu 0x5[sp],r16
ram:00036dfc  st.b r16,0x9[sp]
ram:00036e00  ld.bu 0x6[sp],r15
ram:00036e04  ld.bu 0x0[r28],r14
ram:00036e08  mov r14,r13
ram:00036e0a  add r15,r13
ram:00036e0c  mov r13,r12
ram:00036e0e  zxb r12
ram:00036e10  st.b r12,0xa[sp]
ram:00036e14  ld.bu 0xa[sp],r11
ram:00036e18  addi -0x3c,r11,r0
ram:00036e1c  bnc 0x00036e38
ram:00036e1e  ld.bu 0xa[sp],r10
ram:00036e22  addi -0x3c,r10,r17
ram:00036e26  mov r17,r16
ram:00036e28  zxb r16
ram:00036e2a  st.b r16,0xa[sp]
ram:00036e2e  ld.bu 0x9[sp],r15
ram:00036e32  add 0x1,r15
ram:00036e34  st.b r15,0x9[sp]
ram:00036e38  LAB_ram_00036e38: ld.bu 0x9[sp],r14
ram:00036e3c  addi -0x18,r14,r0
ram:00036e40  bnc 0x00036e5c
ram:00036e42  ld.bu 0x8[sp],r13
ram:00036e46  add 0x1,r13
ram:00036e48  st.b r13,0x8[sp]
ram:00036e4c  ld.bu 0x9[sp],r12
ram:00036e50  addi -0x18,r12,r11
ram:00036e54  mov r11,r10
ram:00036e56  zxb r10
ram:00036e58  st.b r10,0x9[sp]
ram:00036e5c  LAB_ram_00036e5c: movea 0x46,r0,r17
ram:00036e60  st.b r17,0xc[sp]
ram:00036e64  mov r29,r6
ram:00036e66  movea 0x8,sp,r7
ram:00036e6a  jarl 0x00036e80,lp
ram:00036e6e  ld.w 0x18[sp],lp
ram:00036e72  ld.w 0x10[sp],r29
ram:00036e76  ld.w 0x14[sp],r28
ram:00036e7a  addi 0x1c,sp,sp
ram:00036e7e  jmp [lp]
*/
