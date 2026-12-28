// FUN_ram_0003f1b6 @ ram:0003f1b6  (196 bytes)

undefined4 FUN_ram_0003f1b6(undefined4 param_1,char *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_4 == '\0') {
    FUN_ram_000acbce(param_2 + 1,&DAT_ram_01046c4f,0x28);
  }
  else if (*param_2 == '\x01') {
    if ((byte)param_2[1] < 0x65) {
      FUN_ram_0003bf12(1,param_2[1],CONCAT11(param_2[2],param_2[3]));
    }
    else {
      uVar1 = 0x22;
    }
  }
  else if (*param_2 == '\0') {
    FUN_ram_0003bf12(0,1,1);
  }
  else if (*param_2 == '\x02') {
    FUN_ram_0003be68();
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003f1b6  add -0x8,sp
ram:0003f1b8  st.w lp,0x4[sp]
ram:0003f1bc  st.w r29,0x0[sp]
ram:0003f1c0  mov r7,lp
ram:0003f1c2  zxb r9
ram:0003f1c4  mov 0x0,r29
ram:0003f1c6  mov r9,r17
ram:0003f1c8  cmp r0,r17
ram:0003f1ca  be 0x0003f254
ram:0003f1cc  ld.bu 0x0[lp],r16
ram:0003f1d0  cmp 0x1,r16
ram:0003f1d2  bne 0x0003f22c
ram:0003f1d4  addi 0x1,lp,r15
ram:0003f1d8  ld.bu 0x0[r15],r14
ram:0003f1dc  addi -0x65,r14,r0
ram:0003f1e0  bc 0x0003f226
ram:0003f1e2  addi 0x2,lp,r13
ram:0003f1e6  ld.bu 0x0[r13],r12
ram:0003f1ea  mov r12,r10
ram:0003f1ec  mov r10,r11
ram:0003f1ee  mov r11,r10
ram:0003f1f0  shl 0x8,r10
ram:0003f1f2  mov r10,r17
ram:0003f1f4  zxh r17
ram:0003f1f6  mov r17,r10
ram:0003f1f8  mov r10,r16
ram:0003f1fa  addi 0x3,lp,r15
ram:0003f1fe  ld.bu 0x0[r15],r14
ram:0003f202  mov r14,r13
ram:0003f204  andi 0xff,r13,r12
ram:0003f208  mov r12,r11
ram:0003f20a  or r16,r11
ram:0003f20c  mov r11,r10
ram:0003f20e  zxh r10
ram:0003f210  addi 0x1,lp,r17
ram:0003f214  ld.bu 0x0[r17],r16
ram:0003f218  mov r16,r7
ram:0003f21a  mov r10,r15
ram:0003f21c  mov r15,r8
ram:0003f21e  mov 0x1,r6
ram:0003f220  jarl 0x0003bf12,lp
ram:0003f224  br 0x0003f268
ram:0003f226  LAB_ram_0003f226: movea 0x22,r0,r29
ram:0003f22a  br 0x0003f268
ram:0003f22c  LAB_ram_0003f22c: ld.bu 0x0[lp],r14
ram:0003f230  cmp r0,r14
ram:0003f232  bne 0x0003f240
ram:0003f234  mov 0x0,r6
ram:0003f236  mov 0x1,r7
ram:0003f238  mov 0x1,r8
ram:0003f23a  jarl 0x0003bf12,lp
ram:0003f23e  br 0x0003f268
ram:0003f240  LAB_ram_0003f240: ld.bu 0x0[lp],r13
ram:0003f244  cmp 0x2,r13
ram:0003f246  bne 0x0003f24e
ram:0003f248  jarl 0x0003be68,lp
ram:0003f24c  br 0x0003f268
ram:0003f24e  LAB_ram_0003f24e: movea 0x31,r0,r29
ram:0003f252  br 0x0003f268
ram:0003f254  LAB_ram_0003f254: addi 0x1,lp,r12
ram:0003f258  mov r12,r6
ram:0003f25a  mov 0x1046c4f,r7
ram:0003f260  movea 0x28,r0,r8
ram:0003f264  jarl 0x000acbce,lp
ram:0003f268  LAB_ram_0003f268: mov r29,r11
ram:0003f26a  zxb r11
ram:0003f26c  mov r11,r10
ram:0003f26e  ld.w 0x4[sp],lp
ram:0003f272  ld.w 0x0[sp],r29
ram:0003f276  add 0x8,sp
ram:0003f278  jmp [lp]
*/
