// FUN_ram_00037770 @ ram:00037770  (464 bytes)

void FUN_ram_00037770(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bStack_15;
  uint uStack_14;
  
  uVar2 = 0;
  uVar3 = 0;
  do {
    bStack_15 = 0;
    if (*(char *)(uVar3 * 0x10 + param_1 + 7) == -1) {
      uVar1 = *(byte *)(uVar3 * 0x10 + param_1 + 8) | 0xff00;
      uStack_14 = 0xffff;
      bStack_15 = 0x7f;
    }
    else {
      uVar1 = (uint)CONCAT11(*(undefined1 *)(uVar3 * 0x10 + param_1 + 5),
                             *(undefined1 *)(uVar3 * 0x10 + param_1 + 8));
      uStack_14 = (*(byte *)(uVar3 * 0x10 + param_1 + 3) & 0x1f |
                  (*(byte *)(uVar3 * 0x10 + param_1 + 4) & 0x3f) << 5) << 5 |
                  *(byte *)(uVar3 * 0x10 + param_1 + 2) & 0x1f;
      if (*(char *)(uVar3 * 0x10 + param_1 + 6) != '\0') {
        bStack_15 = 0x80;
      }
      bStack_15 = *(byte *)(uVar3 * 0x10 + param_1 + 7) | bStack_15;
    }
    uStack_14 = uStack_14 | uVar1 << 0x10;
    FUN_ram_000a9104(uVar2 + 0x69,&bStack_15,1);
    uVar2 = uVar2 + 1 & 0xff;
    FUN_ram_000a9104(uVar2 + 0x69,&uStack_14,4);
    uVar2 = uVar2 + 4 & 0xff;
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 9);
  return;
}


/* ---- disassembly ----
ram:00037770  addi -0x18,sp,sp
ram:00037774  st.w lp,0x14[sp]
ram:00037778  st.w r27,0x10[sp]
ram:0003777c  st.w r28,0xc[sp]
ram:00037780  st.w r29,0x8[sp]
ram:00037784  mov r6,r27
ram:00037786  mov 0x0,r28
ram:00037788  mov 0x0,r29
ram:0003778a  LAB_ram_0003778a: st.b r0,0x3[sp]
ram:0003778e  mov 0x0,r11
ram:00037790  st.w r0,0x4[sp]
ram:00037794  mov 0x0,r10
ram:00037796  mov r29,r16
ram:00037798  shl 0x4,r16
ram:0003779a  mov r16,r17
ram:0003779c  mov r17,r15
ram:0003779e  add r27,r15
ram:000377a0  ld.bu 0x7[r15],r14
ram:000377a4  addi -0xff,r14,r0
ram:000377a8  be 0x0003789e
ram:000377aa  mov 0x0,r10
ram:000377ac  mov 0x0,r10
ram:000377ae  mov 0x0,lp
ram:000377b0  mov 0x0,r9
ram:000377b2  mov r29,r12
ram:000377b4  shl 0x4,r12
ram:000377b6  mov r12,r13
ram:000377b8  mov r13,r11
ram:000377ba  add r27,r11
ram:000377bc  ld.bu 0x5[r11],r10
ram:000377c0  mov r10,lp
ram:000377c2  mov lp,r17
ram:000377c4  mov r17,r16
ram:000377c6  shl 0x8,r16
ram:000377c8  mov r16,r15
ram:000377ca  zxh r15
ram:000377cc  mov r15,lp
ram:000377ce  mov r29,r13
ram:000377d0  shl 0x4,r13
ram:000377d2  mov r13,r14
ram:000377d4  mov r14,r12
ram:000377d6  add r27,r12
ram:000377d8  ld.bu 0x8[r12],r11
ram:000377dc  mov lp,r10
ram:000377de  mov r11,r17
ram:000377e0  mov r17,r16
ram:000377e2  or r10,r16
ram:000377e4  mov r16,r15
ram:000377e6  zxh r15
ram:000377e8  mov r15,lp
ram:000377ea  mov r29,r13
ram:000377ec  shl 0x4,r13
ram:000377ee  mov r13,r14
ram:000377f0  mov r14,r12
ram:000377f2  add r27,r12
ram:000377f4  ld.bu 0x4[r12],r11
ram:000377f8  andi 0x3f,r11,r10
ram:000377fc  mov r10,r17
ram:000377fe  zxh r17
ram:00037800  mov r17,r9
ram:00037802  mov r9,r16
ram:00037804  mov r16,r15
ram:00037806  shl 0x5,r15
ram:00037808  mov r15,r14
ram:0003780a  zxh r14
ram:0003780c  mov r14,r9
ram:0003780e  mov r29,r12
ram:00037810  shl 0x4,r12
ram:00037812  mov r12,r13
ram:00037814  mov r13,r11
ram:00037816  add r27,r11
ram:00037818  ld.bu 0x3[r11],r10
ram:0003781c  andi 0x1f,r10,r17
ram:00037820  mov r17,r16
ram:00037822  zxh r16
ram:00037824  mov r16,r10
ram:00037826  mov r9,r15
ram:00037828  mov r10,r14
ram:0003782a  mov r14,r13
ram:0003782c  or r15,r13
ram:0003782e  mov r13,r12
ram:00037830  zxh r12
ram:00037832  mov r12,r9
ram:00037834  mov r9,r11
ram:00037836  mov r11,r10
ram:00037838  shl 0x5,r10
ram:0003783a  mov r10,r17
ram:0003783c  zxh r17
ram:0003783e  mov r17,r9
ram:00037840  mov r29,r15
ram:00037842  shl 0x4,r15
ram:00037844  mov r15,r16
ram:00037846  mov r16,r14
ram:00037848  add r27,r14
ram:0003784a  ld.bu 0x2[r14],r13
ram:0003784e  andi 0x1f,r13,r12
ram:00037852  mov r12,r11
ram:00037854  zxh r11
ram:00037856  mov r11,r10
ram:00037858  mov r9,r17
ram:0003785a  mov r17,r16
ram:0003785c  or r10,r16
ram:0003785e  mov r16,r15
ram:00037860  zxh r15
ram:00037862  mov r15,r9
ram:00037864  mov r29,r13
ram:00037866  shl 0x4,r13
ram:00037868  mov r13,r14
ram:0003786a  mov r14,r12
ram:0003786c  add r27,r12
ram:0003786e  ld.bu 0x6[r12],r11
ram:00037872  cmp r0,r11
ram:00037874  be 0x0003787e
ram:00037876  movea 0x80,r0,r10
ram:0003787a  st.b r10,0x3[sp]
ram:0003787e  LAB_ram_0003787e: ld.bu 0x3[sp],r17
ram:00037882  mov r29,r15
ram:00037884  shl 0x4,r15
ram:00037886  mov r15,r16
ram:00037888  mov r16,r14
ram:0003788a  add r27,r14
ram:0003788c  ld.bu 0x7[r14],r13
ram:00037890  mov r13,r12
ram:00037892  or r17,r12
ram:00037894  mov r12,r11
ram:00037896  zxb r11
ram:00037898  st.b r11,0x3[sp]
ram:0003789c  br 0x000378cc
ram:0003789e  LAB_ram_0003789e: ori 0xff00,r0,lp
ram:000378a2  mov r29,r17
ram:000378a4  shl 0x4,r17
ram:000378a6  mov r17,r10
ram:000378a8  mov r10,r16
ram:000378aa  add r27,r16
ram:000378ac  ld.bu 0x8[r16],r15
ram:000378b0  mov r15,r11
ram:000378b2  mov lp,r14
ram:000378b4  mov r11,r13
ram:000378b6  mov r13,r12
ram:000378b8  or r14,r12
ram:000378ba  mov r12,r11
ram:000378bc  zxh r11
ram:000378be  mov r11,lp
ram:000378c0  ori 0xffff,r0,r9
ram:000378c4  movea 0x7f,r0,r10
ram:000378c8  st.b r10,0x3[sp]
ram:000378cc  LAB_ram_000378cc: mov lp,r17
ram:000378ce  st.w r17,0x4[sp]
ram:000378d2  mov r9,r10
ram:000378d4  ld.w 0x4[sp],r15
ram:000378d8  mov r15,r16
ram:000378da  shl 0x10,r16
ram:000378dc  mov r10,r14
ram:000378de  or r16,r14
ram:000378e0  st.w r14,0x4[sp]
ram:000378e4  mov r28,r13
ram:000378e6  addi 0x69,r13,r12
ram:000378ea  mov r12,r11
ram:000378ec  zxh r11
ram:000378ee  mov r11,r10
ram:000378f0  mov r10,r6
ram:000378f2  movea 0x3,sp,r7
ram:000378f6  mov 0x1,r8
ram:000378f8  jarl 0x000a9104,lp
ram:000378fc  add 0x1,r28
ram:000378fe  zxb r28
ram:00037900  mov r28,r17
ram:00037902  addi 0x69,r17,r16
ram:00037906  mov r16,r15
ram:00037908  zxh r15
ram:0003790a  mov r15,r14
ram:0003790c  mov r14,r6
ram:0003790e  movea 0x4,sp,r7
ram:00037912  mov 0x4,r8
ram:00037914  jarl 0x000a9104,lp
ram:00037918  add 0x4,r28
ram:0003791a  zxb r28
ram:0003791c  add 0x1,r29
ram:0003791e  zxb r29
ram:00037920  mov r29,r13
ram:00037922  cmp 0x9,r13
ram:00037924  bnc 0x0003792a
ram:00037926  jr 0x0003778a
ram:0003792a  LAB_ram_0003792a: ld.w 0x14[sp],lp
ram:0003792e  ld.w 0x8[sp],r29
ram:00037932  ld.w 0xc[sp],r28
ram:00037936  ld.w 0x10[sp],r27
ram:0003793a  addi 0x18,sp,sp
ram:0003793e  jmp [lp]
*/
