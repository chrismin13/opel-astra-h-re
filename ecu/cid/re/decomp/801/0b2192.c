// gl_draw_ellipse @ ram:000b2192  (534 bytes)

/* Ellipse outline or rings with a thick pen; inferred: calls the line function per step */

void gl_draw_ellipse(int param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  uint uVar13;
  short sVar14;
  uint uVar15;
  uint uVar16;
  
  sVar12 = (short)param_3;
  uVar5 = (int)sVar12 * (int)sVar12 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000;
  sVar14 = (short)param_4;
  sVar1 = (short)uVar5;
  uVar16 = (int)sVar1 * (int)sVar14 + (int)(short)((uVar5 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000
           + (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000;
  uVar5 = param_3;
  for (uVar13 = 0; (int)uVar13 <= (int)param_4; uVar13 = uVar13 + 1) {
    if (uVar13 == param_4) {
      uVar15 = 0;
    }
    else {
      uVar7 = (int)sVar12 * (int)sVar12 +
              (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
              (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000;
      sVar1 = (short)uVar13;
      uVar3 = (int)sVar1 * (int)sVar1 +
              (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000 +
              (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000;
      sVar9 = (short)uVar7;
      sVar1 = (short)uVar3;
      uVar15 = uVar5;
      while( true ) {
        uVar8 = (int)sVar14 * (int)sVar14 +
                (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000 +
                (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000;
        sVar2 = (short)uVar15;
        uVar4 = (int)sVar2 * (int)sVar2 +
                (int)(short)((uVar15 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000 +
                (int)(short)((uVar15 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000;
        sVar6 = (short)uVar8;
        sVar2 = (short)uVar4;
        if (((int)uVar15 < 1) ||
           ((int)sVar6 * (int)sVar2 + (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000 +
            (int)(short)((uVar4 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
            (int)sVar9 * (int)sVar1 + (int)(short)((uVar7 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000 +
            (int)(short)((uVar3 >> 0xf) + 1 >> 1) * (int)sVar9 * 0x10000 <=
            (int)((uVar16 >> 1) +
                 (int)(short)uVar16 * (int)sVar14 +
                 (int)(short)((uVar16 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000 +
                 (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)(short)uVar16 * 0x10000))) break;
        uVar15 = uVar15 - 1;
      }
    }
    if (uVar13 != 0) {
      iVar11 = param_2 - uVar13;
      GL_DrawLine1(param_1 - uVar5,iVar11 + 1,param_1 - uVar15,iVar11);
      iVar10 = param_2 + uVar13;
      GL_DrawLine1(param_1 - uVar5,iVar10 + -1,param_1 - uVar15,iVar10);
      GL_DrawLine1(uVar5 + param_1,iVar11 + 1,uVar15 + param_1,iVar11);
      GL_DrawLine1(uVar5 + param_1,iVar10 + -1,uVar15 + param_1,iVar10);
    }
    uVar5 = uVar15;
  }
  return;
}


/* ---- disassembly ----
ram:000b2192  addi -0x3c,sp,sp
ram:000b2196  st.w lp,0x38[sp]
ram:000b219a  st.w r20,0x34[sp]
ram:000b219e  st.w r22,0x2c[sp]
ram:000b21a2  st.w r23,0x28[sp]
ram:000b21a6  st.w r24,0x24[sp]
ram:000b21aa  st.w r26,0x1c[sp]
ram:000b21ae  st.w r28,0x14[sp]
ram:000b21b2  st.w r29,0x10[sp]
ram:000b21b6  st.w r21,0x30[sp]
ram:000b21ba  mov r6,r21
ram:000b21bc  st.w r25,0x20[sp]
ram:000b21c0  mov r8,r25
ram:000b21c2  mov r25,r11
ram:000b21c4  mov r25,r10
ram:000b21c6  shr 0xf,r10
ram:000b21c8  add 0x1,r10
ram:000b21ca  shr 0x1,r10
ram:000b21cc  mulh r25,r10
ram:000b21ce  mulh r25,r11
ram:000b21d0  st.w r27,0x18[sp]
ram:000b21d4  shl 0x10,r10
ram:000b21d6  add r10,r11
ram:000b21d8  mov r25,r10
ram:000b21da  shr 0xf,r10
ram:000b21dc  add 0x1,r10
ram:000b21de  shr 0x1,r10
ram:000b21e0  mulh r25,r10
ram:000b21e2  mov r9,r27
ram:000b21e4  shl 0x10,r10
ram:000b21e6  add r10,r11
ram:000b21e8  mov r11,r10
ram:000b21ea  shr 0xf,r10
ram:000b21ec  add 0x1,r10
ram:000b21ee  shr 0x1,r10
ram:000b21f0  mulh r27,r10
ram:000b21f2  mov r11,r29
ram:000b21f4  mulh r27,r29
ram:000b21f6  shl 0x10,r10
ram:000b21f8  add r10,r29
ram:000b21fa  mov r27,r10
ram:000b21fc  shr 0xf,r10
ram:000b21fe  add 0x1,r10
ram:000b2200  shr 0x1,r10
ram:000b2202  mulh r11,r10
ram:000b2204  shl 0x10,r10
ram:000b2206  add r10,r29
ram:000b2208  mov r29,r10
ram:000b220a  shr 0xf,r10
ram:000b220c  add 0x1,r10
ram:000b220e  shr 0x1,r10
ram:000b2210  mulh r27,r10
ram:000b2212  mov r29,r11
ram:000b2214  mulh r27,r11
ram:000b2216  shl 0x10,r10
ram:000b2218  st.w r7,0xc[sp]
ram:000b221c  add r10,r11
ram:000b221e  mov r27,r10
ram:000b2220  shr 0xf,r10
ram:000b2222  add 0x1,r10
ram:000b2224  shr 0x1,r10
ram:000b2226  mulh r29,r10
ram:000b2228  shr 0x1,r29
ram:000b222a  mov r25,r28
ram:000b222c  shl 0x10,r10
ram:000b222e  add r10,r11
ram:000b2230  add r11,r29
ram:000b2232  mov 0x0,r26
ram:000b2234  jr 0x000b236c
ram:000b2238  LAB_ram_000b2238: cmp r27,r26
ram:000b223a  bne 0x000b2240
ram:000b223c  mov 0x0,r28
ram:000b223e  br 0x000b230a
ram:000b2240  LAB_ram_000b2240: mov r25,r10
ram:000b2242  shr 0xf,r10
ram:000b2244  add 0x1,r10
ram:000b2246  shr 0x1,r10
ram:000b2248  mulh r25,r10
ram:000b224a  mov r25,r12
ram:000b224c  mulh r25,r12
ram:000b224e  shl 0x10,r10
ram:000b2250  mov r26,r11
ram:000b2252  add r10,r12
ram:000b2254  mov r25,r10
ram:000b2256  shr 0xf,r10
ram:000b2258  add 0x1,r10
ram:000b225a  shr 0x1,r10
ram:000b225c  mulh r25,r10
ram:000b225e  shr 0xf,r11
ram:000b2260  add 0x1,r11
ram:000b2262  shl 0x10,r10
ram:000b2264  add r10,r12
ram:000b2266  shr 0x1,r11
ram:000b2268  mulh r26,r11
ram:000b226a  mov r26,r10
ram:000b226c  mulh r26,r10
ram:000b226e  shl 0x10,r11
ram:000b2270  add r11,r10
ram:000b2272  mov r26,r11
ram:000b2274  shr 0xf,r11
ram:000b2276  add 0x1,r11
ram:000b2278  shr 0x1,r11
ram:000b227a  mulh r26,r11
ram:000b227c  mov r12,r14
ram:000b227e  shl 0x10,r11
ram:000b2280  add r11,r10
ram:000b2282  mulh r10,r14
ram:000b2284  mov r12,r11
ram:000b2286  shr 0xf,r11
ram:000b2288  add 0x1,r11
ram:000b228a  shr 0x1,r11
ram:000b228c  mulh r10,r11
ram:000b228e  shr 0xf,r10
ram:000b2290  add 0x1,r10
ram:000b2292  shr 0x1,r10
ram:000b2294  mulh r12,r10
ram:000b2296  shl 0x10,r11
ram:000b2298  add r11,r14
ram:000b229a  shl 0x10,r10
ram:000b229c  add r10,r14
ram:000b229e  br 0x000b22a2
ram:000b22a0  LAB_ram_000b22a0: add -0x1,r28
ram:000b22a2  LAB_ram_000b22a2: mov r27,r10
ram:000b22a4  shr 0xf,r10
ram:000b22a6  add 0x1,r10
ram:000b22a8  shr 0x1,r10
ram:000b22aa  mulh r27,r10
ram:000b22ac  mov r27,r13
ram:000b22ae  mulh r27,r13
ram:000b22b0  shl 0x10,r10
ram:000b22b2  mov r28,r11
ram:000b22b4  add r10,r13
ram:000b22b6  mov r27,r10
ram:000b22b8  shr 0xf,r10
ram:000b22ba  add 0x1,r10
ram:000b22bc  shr 0x1,r10
ram:000b22be  mulh r27,r10
ram:000b22c0  shr 0xf,r11
ram:000b22c2  add 0x1,r11
ram:000b22c4  shl 0x10,r10
ram:000b22c6  add r10,r13
ram:000b22c8  shr 0x1,r11
ram:000b22ca  mulh r28,r11
ram:000b22cc  mov r28,r10
ram:000b22ce  mulh r28,r10
ram:000b22d0  shl 0x10,r11
ram:000b22d2  add r11,r10
ram:000b22d4  mov r28,r11
ram:000b22d6  shr 0xf,r11
ram:000b22d8  add 0x1,r11
ram:000b22da  shr 0x1,r11
ram:000b22dc  mulh r28,r11
ram:000b22de  mov r13,r12
ram:000b22e0  shl 0x10,r11
ram:000b22e2  add r11,r10
ram:000b22e4  mulh r10,r12
ram:000b22e6  mov r13,r11
ram:000b22e8  shr 0xf,r11
ram:000b22ea  add 0x1,r11
ram:000b22ec  shr 0x1,r11
ram:000b22ee  mulh r10,r11
ram:000b22f0  shr 0xf,r10
ram:000b22f2  add 0x1,r10
ram:000b22f4  shr 0x1,r10
ram:000b22f6  mulh r13,r10
ram:000b22f8  shl 0x10,r11
ram:000b22fa  add r11,r12
ram:000b22fc  shl 0x10,r10
ram:000b22fe  add r10,r12
ram:000b2300  add r14,r12
ram:000b2302  cmp r0,r28
ram:000b2304  ble 0x000b230a
ram:000b2306  cmp r29,r12
ram:000b2308  bgt 0x000b22a0
ram:000b230a  LAB_ram_000b230a: cmp r0,r26
ram:000b230c  be 0x000b236a
ram:000b230e  ld.w 0xc[sp],r24
ram:000b2312  mov r21,r8
ram:000b2314  sub r28,r8
ram:000b2316  st.w r8,0x0[sp]
ram:000b231a  mov r24,r23
ram:000b231c  sub r26,r24
ram:000b231e  addi 0x1,r24,r7
ram:000b2322  st.w r7,0x4[sp]
ram:000b2326  mov r21,r20
ram:000b2328  sub r22,r20
ram:000b232a  mov r20,r6
ram:000b232c  mov r24,r9
ram:000b232e  jarl 0x000b0dac,lp
ram:000b2332  add r26,r23
ram:000b2334  addi -0x1,r23,r7
ram:000b2338  ld.w 0x0[sp],r8
ram:000b233c  st.w r7,0x8[sp]
ram:000b2340  mov r20,r6
ram:000b2342  mov r23,r9
ram:000b2344  jarl 0x000b0dac,lp
ram:000b2348  add r21,r22
ram:000b234a  mov r22,r6
ram:000b234c  ld.w 0x4[sp],r7
ram:000b2350  mov r28,r8
ram:000b2352  add r21,r8
ram:000b2354  mov r24,r9
ram:000b2356  jarl 0x000b0dac,lp
ram:000b235a  mov r22,r6
ram:000b235c  ld.w 0x8[sp],r7
ram:000b2360  mov r28,r8
ram:000b2362  add r21,r8
ram:000b2364  mov r23,r9
ram:000b2366  jarl 0x000b0dac,lp
ram:000b236a  LAB_ram_000b236a: add 0x1,r26
ram:000b236c  LAB_ram_000b236c: mov r28,r22
ram:000b236e  cmp r27,r26
ram:000b2370  bgt 0x000b2376
ram:000b2372  jr 0x000b2238
ram:000b2376  LAB_ram_000b2376: ld.w 0x34[sp],r20
ram:000b237a  ld.w 0x30[sp],r21
ram:000b237e  ld.w 0x2c[sp],r22
ram:000b2382  ld.w 0x28[sp],r23
ram:000b2386  ld.w 0x24[sp],r24
ram:000b238a  ld.w 0x20[sp],r25
ram:000b238e  ld.w 0x1c[sp],r26
ram:000b2392  ld.w 0x18[sp],r27
ram:000b2396  ld.w 0x14[sp],r28
ram:000b239a  ld.w 0x10[sp],r29
ram:000b239e  ld.w 0x38[sp],lp
ram:000b23a2  addi 0x3c,sp,sp
ram:000b23a6  jmp [lp]
*/
