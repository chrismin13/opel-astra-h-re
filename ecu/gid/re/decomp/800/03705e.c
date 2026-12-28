// FUN_ram_0003705e @ ram:0003705e  (196 bytes)

void FUN_ram_0003705e(undefined4 param_1,char *param_2)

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
  
  FUN_ram_000aae26(&uStack_1a,&uStack_19,&cStack_18);
  FUN_ram_000aaa22(&bStack_17,&cStack_16,&uStack_15);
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
  FUN_ram_00037122(param_1,&cStack_14);
  return;
}


/* ---- disassembly ----
ram:0003705e  addi -0x1c,sp,sp
ram:00037062  st.w lp,0x18[sp]
ram:00037066  st.w r28,0x14[sp]
ram:0003706a  st.w r29,0x10[sp]
ram:0003706e  mov r6,r29
ram:00037070  mov r7,r28
ram:00037072  movea 0x2,sp,r6
ram:00037076  movea 0x3,sp,r7
ram:0003707a  movea 0x4,sp,r8
ram:0003707e  jarl 0x000aae26,lp
ram:00037082  movea 0x5,sp,r6
ram:00037086  movea 0x6,sp,r7
ram:0003708a  movea 0x7,sp,r8
ram:0003708e  jarl 0x000aaa22,lp
ram:00037092  ld.bu 0x4[sp],r17
ram:00037096  st.b r17,0x8[sp]
ram:0003709a  ld.bu 0x5[sp],r16
ram:0003709e  st.b r16,0x9[sp]
ram:000370a2  ld.bu 0x6[sp],r15
ram:000370a6  ld.bu 0x0[r28],r14
ram:000370aa  mov r14,r13
ram:000370ac  add r15,r13
ram:000370ae  mov r13,r12
ram:000370b0  zxb r12
ram:000370b2  st.b r12,0xa[sp]
ram:000370b6  ld.bu 0xa[sp],r11
ram:000370ba  addi -0x3c,r11,r0
ram:000370be  bnc 0x000370da
ram:000370c0  ld.bu 0xa[sp],r10
ram:000370c4  addi -0x3c,r10,r17
ram:000370c8  mov r17,r16
ram:000370ca  zxb r16
ram:000370cc  st.b r16,0xa[sp]
ram:000370d0  ld.bu 0x9[sp],r15
ram:000370d4  add 0x1,r15
ram:000370d6  st.b r15,0x9[sp]
ram:000370da  LAB_ram_000370da: ld.bu 0x9[sp],r14
ram:000370de  addi -0x18,r14,r0
ram:000370e2  bnc 0x000370fe
ram:000370e4  ld.bu 0x8[sp],r13
ram:000370e8  add 0x1,r13
ram:000370ea  st.b r13,0x8[sp]
ram:000370ee  ld.bu 0x9[sp],r12
ram:000370f2  addi -0x18,r12,r11
ram:000370f6  mov r11,r10
ram:000370f8  zxb r10
ram:000370fa  st.b r10,0x9[sp]
ram:000370fe  LAB_ram_000370fe: movea 0x46,r0,r17
ram:00037102  st.b r17,0xc[sp]
ram:00037106  mov r29,r6
ram:00037108  movea 0x8,sp,r7
ram:0003710c  jarl 0x00037122,lp
ram:00037110  ld.w 0x18[sp],lp
ram:00037114  ld.w 0x10[sp],r29
ram:00037118  ld.w 0x14[sp],r28
ram:0003711c  addi 0x1c,sp,sp
ram:00037120  jmp [lp]
*/
