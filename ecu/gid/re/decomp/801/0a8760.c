// FUN_ram_000a8760 @ ram:000a8760  (476 bytes)

void FUN_ram_000a8760(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = (uint)DAT_ram_01046c82;
  uVar1 = (uint)DAT_ram_01045e2c;
  uVar6 = (uint)DAT_ram_01046c83;
  uVar4 = (uint)DAT_ram_01046c83;
  uVar5 = (uint)DAT_ram_01046c82;
  uVar2 = (uint)DAT_ram_01046c82;
  FUN_ram_000ab950(((int)(DAT_ram_01046c81 & 0x30) >> 4) * 10 + (DAT_ram_01046c81 & 0xf),
                   ((int)(DAT_ram_01046c80 & 0xf0) >> 4) * 10 + (DAT_ram_01046c80 & 0xf) & 0xff,
                   ((int)(DAT_ram_01046c7f & 0xf0) >> 4) * 10 + (DAT_ram_01046c7f & 0xf) & 0xff);
  FUN_ram_000abd2a(uVar1 + ((int)(uVar3 & 0xc0) >> 6) & 0xff,
                   ((int)(uVar4 & 0x10) >> 4) * 10 + (uVar6 & 0xf),
                   ((int)(uVar2 & 0x30) >> 4) * 10 + (uVar5 & 0xf));
  if ((((DAT_ram_0104224c == '\0') && (DAT_ram_01042255 == (DAT_ram_01046c83 & 0x1f))) &&
      (DAT_ram_01042254 == (DAT_ram_01046c82 & 0x3f))) &&
     (((DAT_ram_01042253 == DAT_ram_01046c81 && (DAT_ram_01042252 == DAT_ram_01046c80)) &&
      (DAT_ram_01042251 == DAT_ram_01046c7f)))) {
    DAT_ram_0104224d = 1;
  }
  return;
}


/* ---- disassembly ----
ram:000a8760  addi -0x14,sp,sp
ram:000a8764  st.w lp,0x10[sp]
ram:000a8768  st.w r26,0xc[sp]
ram:000a876c  st.w r27,0x8[sp]
ram:000a8770  st.w r28,0x4[sp]
ram:000a8774  st.w r29,0x0[sp]
ram:000a8778  movhi 0x104,r0,r17
ram:000a877c  ld.bu 0x6c81[r17],r17
ram:000a8780  andi 0xf,r17,r16
ram:000a8784  movhi 0x104,r0,r15
ram:000a8788  ld.bu 0x6c81[r15],r15
ram:000a878c  andi 0x30,r15,r14
ram:000a8790  mov r14,r13
ram:000a8792  sar 0x4,r13
ram:000a8794  mov r13,r11
ram:000a8796  mul 0xa,r11,r0
ram:000a879a  mov r11,r12
ram:000a879c  mov r12,r10
ram:000a879e  add r16,r10
ram:000a87a0  mov r10,r17
ram:000a87a2  zxb r17
ram:000a87a4  mov r17,r9
ram:000a87a6  movhi 0x104,r0,r16
ram:000a87aa  ld.bu 0x6c80[r16],r16
ram:000a87ae  andi 0xf,r16,r15
ram:000a87b2  movhi 0x104,r0,r14
ram:000a87b6  ld.bu 0x6c80[r14],r14
ram:000a87ba  andi 0xf0,r14,r13
ram:000a87be  mov r13,r12
ram:000a87c0  sar 0x4,r12
ram:000a87c2  mov r12,r10
ram:000a87c4  mul 0xa,r10,r0
ram:000a87c8  mov r10,r11
ram:000a87ca  mov r11,r17
ram:000a87cc  add r15,r17
ram:000a87ce  mov r17,r16
ram:000a87d0  zxb r16
ram:000a87d2  mov r16,lp
ram:000a87d4  movhi 0x104,r0,r15
ram:000a87d8  ld.bu 0x6c7f[r15],r15
ram:000a87dc  andi 0xf,r15,r14
ram:000a87e0  movhi 0x104,r0,r13
ram:000a87e4  ld.bu 0x6c7f[r13],r13
ram:000a87e8  andi 0xf0,r13,r12
ram:000a87ec  mov r12,r11
ram:000a87ee  sar 0x4,r11
ram:000a87f0  mov r11,r17
ram:000a87f2  mul 0xa,r17,r0
ram:000a87f6  mov r17,r10
ram:000a87f8  mov r10,r16
ram:000a87fa  add r14,r16
ram:000a87fc  mov r16,r15
ram:000a87fe  zxb r15
ram:000a8800  mov r15,r29
ram:000a8802  movhi 0x104,r0,r14
ram:000a8806  ld.bu 0x6c82[r14],r14
ram:000a880a  andi 0xc0,r14,r13
ram:000a880e  mov r13,r12
ram:000a8810  sar 0x6,r12
ram:000a8812  movhi 0x104,r0,r11
ram:000a8816  ld.bu 0x5e2c[r11],r11
ram:000a881a  mov r11,r10
ram:000a881c  add r12,r10
ram:000a881e  mov r10,r17
ram:000a8820  zxb r17
ram:000a8822  mov r17,r28
ram:000a8824  movhi 0x104,r0,r16
ram:000a8828  ld.bu 0x6c83[r16],r16
ram:000a882c  andi 0xf,r16,r15
ram:000a8830  movhi 0x104,r0,r14
ram:000a8834  ld.bu 0x6c83[r14],r14
ram:000a8838  andi 0x10,r14,r13
ram:000a883c  mov r13,r12
ram:000a883e  sar 0x4,r12
ram:000a8840  mov r12,r10
ram:000a8842  mul 0xa,r10,r0
ram:000a8846  mov r10,r11
ram:000a8848  mov r11,r17
ram:000a884a  add r15,r17
ram:000a884c  mov r17,r16
ram:000a884e  zxb r16
ram:000a8850  mov r16,r27
ram:000a8852  movhi 0x104,r0,r15
ram:000a8856  ld.bu 0x6c82[r15],r15
ram:000a885a  andi 0xf,r15,r14
ram:000a885e  movhi 0x104,r0,r13
ram:000a8862  ld.bu 0x6c82[r13],r13
ram:000a8866  andi 0x30,r13,r12
ram:000a886a  mov r12,r11
ram:000a886c  sar 0x4,r11
ram:000a886e  mov r11,r17
ram:000a8870  mul 0xa,r17,r0
ram:000a8874  mov r17,r10
ram:000a8876  mov r10,r16
ram:000a8878  add r14,r16
ram:000a887a  mov r16,r15
ram:000a887c  zxb r15
ram:000a887e  mov r15,r26
ram:000a8880  mov r9,r14
ram:000a8882  mov r14,r6
ram:000a8884  mov lp,r13
ram:000a8886  mov r13,r7
ram:000a8888  mov r29,r12
ram:000a888a  mov r12,r8
ram:000a888c  jarl 0x000ab950,lp
ram:000a8890  mov r28,r11
ram:000a8892  mov r11,r6
ram:000a8894  mov r27,r10
ram:000a8896  mov r10,r7
ram:000a8898  mov r26,r17
ram:000a889a  mov r17,r8
ram:000a889c  jarl 0x000abd2a,lp
ram:000a88a0  movhi 0x104,r0,r16
ram:000a88a4  ld.bu 0x224c[r16],r16
ram:000a88a8  cmp r0,r16
ram:000a88aa  bne 0x000a8922
ram:000a88ac  movhi 0x104,r0,r15
ram:000a88b0  ld.bu 0x2255[r15],r15
ram:000a88b4  movhi 0x104,r0,r14
ram:000a88b8  ld.bu 0x6c83[r14],r14
ram:000a88bc  andi 0x1f,r14,r13
ram:000a88c0  cmp r13,r15
ram:000a88c2  bne 0x000a8922
ram:000a88c4  movhi 0x104,r0,r12
ram:000a88c8  ld.bu 0x2254[r12],r12
ram:000a88cc  movhi 0x104,r0,r11
ram:000a88d0  ld.bu 0x6c82[r11],r11
ram:000a88d4  andi 0x3f,r11,r10
ram:000a88d8  cmp r10,r12
ram:000a88da  bne 0x000a8922
ram:000a88dc  movhi 0x104,r0,r17
ram:000a88e0  ld.bu 0x2253[r17],r17
ram:000a88e4  movhi 0x104,r0,r16
ram:000a88e8  ld.bu 0x6c81[r16],r16
ram:000a88ec  cmp r16,r17
ram:000a88ee  bne 0x000a8922
ram:000a88f0  movhi 0x104,r0,r15
ram:000a88f4  ld.bu 0x2252[r15],r15
ram:000a88f8  movhi 0x104,r0,r14
ram:000a88fc  ld.bu 0x6c80[r14],r14
ram:000a8900  cmp r14,r15
ram:000a8902  bne 0x000a8922
ram:000a8904  movhi 0x104,r0,r13
ram:000a8908  ld.bu 0x2251[r13],r13
ram:000a890c  movhi 0x104,r0,r12
ram:000a8910  ld.bu 0x6c7f[r12],r12
ram:000a8914  cmp r12,r13
ram:000a8916  bne 0x000a8922
ram:000a8918  mov 0x1,r11
ram:000a891a  movhi 0x104,r0,r1
ram:000a891e  st.b r11,0x224d[r1]
ram:000a8922  LAB_ram_000a8922: ld.w 0x10[sp],lp
ram:000a8926  ld.w 0x0[sp],r29
ram:000a892a  ld.w 0x4[sp],r28
ram:000a892e  ld.w 0x8[sp],r27
ram:000a8932  ld.w 0xc[sp],r26
ram:000a8936  addi 0x14,sp,sp
ram:000a893a  jmp [lp]
*/
