// FUN_ram_000b8e42 @ ram:000b8e42  (166 bytes)

void FUN_ram_000b8e42(int param_1,int param_2,undefined4 param_3,char *param_4,int param_5,
                     char *param_6)

{
  bool bVar1;
  
  if ((DAT_ram_01045dd8 & 3) == 0) {
    FUN_ram_000acbce(param_6,param_4,param_5);
  }
  else if ((DAT_ram_01045dd8 & 3) == 2) {
    do {
      if ((*param_4 != '\0') && (*param_6 = *param_4, param_1 != 0)) {
        (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
      }
      param_2 = param_2 + 1;
      param_6 = param_6 + 1;
      param_4 = param_4 + 1;
      bVar1 = param_5 != 1;
      param_5 = param_5 + -1;
    } while (bVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b8e42  addi -0x1c,sp,sp
ram:000b8e46  st.w lp,0x18[sp]
ram:000b8e4a  st.w r26,0xc[sp]
ram:000b8e4e  mov r6,r26
ram:000b8e50  st.w r25,0x10[sp]
ram:000b8e54  mov r7,r25
ram:000b8e56  st.w r24,0x14[sp]
ram:000b8e5a  mov r8,r24
ram:000b8e5c  st.w r27,0x8[sp]
ram:000b8e60  st.w r28,0x4[sp]
ram:000b8e64  st.w r29,0x0[sp]
ram:000b8e68  movhi 0x104,r0,r17
ram:000b8e6c  ld.b 0x5dd8[r17],r17
ram:000b8e70  mov r9,r29
ram:000b8e72  ld.w 0x1c[sp],r28
ram:000b8e76  ld.w 0x20[sp],r27
ram:000b8e7a  andi 0x3,r17,r15
ram:000b8e7e  be 0x000b8e86
ram:000b8e80  cmp 0x2,r15
ram:000b8e82  be 0x000b8e92
ram:000b8e84  br 0x000b8ec6
ram:000b8e86  LAB_ram_000b8e86: mov r27,r6
ram:000b8e88  mov r29,r7
ram:000b8e8a  mov r28,r8
ram:000b8e8c  jarl 0x000acbce,lp
ram:000b8e90  br 0x000b8ec6
ram:000b8e92  LAB_ram_000b8e92: ld.b 0x0[r29],r10
ram:000b8e96  andi 0xff,r10,r10
ram:000b8e9a  be 0x000b8ebc
ram:000b8e9c  st.b r10,0x0[r27]
ram:000b8ea0  cmp r0,r26
ram:000b8ea2  be 0x000b8ebc
ram:000b8ea4  ld.w 0x8[r26],r12
ram:000b8ea8  mov r25,r7
ram:000b8eaa  mov r26,r6
ram:000b8eac  ld.w 0x0[r12],r12
ram:000b8eb0  movhi 0xc,r0,lp
ram:000b8eb4  movea -0x7144,lp,lp
ram:000b8eb8  mov r24,r8
ram:000b8eba  jmp [r12]
ram:000b8ebc  LAB_ram_000b8ebc: add 0x1,r25
ram:000b8ebe  add 0x1,r27
ram:000b8ec0  add 0x1,r29
ram:000b8ec2  add -0x1,r28
ram:000b8ec4  bne 0x000b8e92
ram:000b8ec6  LAB_ram_000b8ec6: ld.w 0x14[sp],r24
ram:000b8eca  ld.w 0x10[sp],r25
ram:000b8ece  ld.w 0xc[sp],r26
ram:000b8ed2  ld.w 0x8[sp],r27
ram:000b8ed6  ld.w 0x4[sp],r28
ram:000b8eda  ld.w 0x0[sp],r29
ram:000b8ede  ld.w 0x18[sp],lp
ram:000b8ee2  addi 0x1c,sp,sp
ram:000b8ee6  jmp [lp]
*/
