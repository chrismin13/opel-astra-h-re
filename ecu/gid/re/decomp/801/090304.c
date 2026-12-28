// FUN_ram_00090304 @ ram:00090304  (148 bytes)

void FUN_ram_00090304(int param_1,undefined1 param_2,byte param_3,char param_4)

{
  int iVar1;
  undefined1 local_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  char cStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  byte bStack_16;
  undefined1 uStack_15;
  
  iVar1 = FUN_ram_00039a4c();
  if (iVar1 == 0) {
    param_3 = param_3 & 0xf7;
  }
  uStack_1b = *(undefined1 *)(param_1 + 0x58);
  if (param_4 == '\0') {
    uStack_1a = 0x10;
  }
  else {
    uStack_1a = 0x12;
  }
  uStack_17 = 0;
  local_1c = 0x46;
  uStack_15 = 0;
  cStack_19 = param_4;
  uStack_18 = param_2;
  bStack_16 = param_3;
  cs_post_message(0x77,&local_1c,8);
  return;
}


/* ---- disassembly ----
ram:00090304  addi -0x1c,sp,sp
ram:00090308  st.w lp,0x18[sp]
ram:0009030c  st.w r26,0x14[sp]
ram:00090310  st.w r27,0x10[sp]
ram:00090314  st.w r28,0xc[sp]
ram:00090318  st.w r29,0x8[sp]
ram:0009031c  mov r6,r26
ram:0009031e  mov r7,r27
ram:00090320  zxb r27
ram:00090322  mov r8,r29
ram:00090324  zxb r29
ram:00090326  mov r9,r28
ram:00090328  zxb r28
ram:0009032a  jarl 0x00039a4c,lp
ram:0009032e  cmp r0,r10
ram:00090330  bne 0x00090338
ram:00090332  andi 0xf7,r29,r29
ram:00090336  zxb r29
ram:00090338  LAB_ram_00090338: st.b r29,0x6[sp]
ram:0009033c  ld.bu 0x58[r26],r17
ram:00090340  st.b r17,0x1[sp]
ram:00090344  st.b r27,0x4[sp]
ram:00090348  st.b r28,0x3[sp]
ram:0009034c  mov r28,r16
ram:0009034e  cmp r0,r16
ram:00090350  be 0x00090358
ram:00090352  movea 0x12,r0,r10
ram:00090356  br 0x0009035c
ram:00090358  LAB_ram_00090358: movea 0x10,r0,r10
ram:0009035c  LAB_ram_0009035c: st.b r10,0x2[sp]
ram:00090360  st.b r0,0x5[sp]
ram:00090364  movea 0x46,r0,r15
ram:00090368  st.b r15,0x0[sp]
ram:0009036c  st.b r0,0x7[sp]
ram:00090370  movea 0x0,sp,r7
ram:00090374  movea 0x77,r0,r6
ram:00090378  mov 0x8,r8
ram:0009037a  jarl 0x0003a250,lp
ram:0009037e  ld.w 0x18[sp],lp
ram:00090382  ld.w 0x8[sp],r29
ram:00090386  ld.w 0xc[sp],r28
ram:0009038a  ld.w 0x10[sp],r27
ram:0009038e  ld.w 0x14[sp],r26
ram:00090392  addi 0x1c,sp,sp
ram:00090396  jmp [lp]
*/
