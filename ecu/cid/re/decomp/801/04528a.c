// CidDimming_GetDimLimit1 @ ram:0004528a  (604 bytes)

/* That temperature for the present light, interpolated between the 4 rows */

int CidDimming_GetDimLimit1(int param_1)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  sVar2 = 0x7fff;
  if ((int)(uint)*(ushort *)(param_1 + 0x50) < (int)*(short *)(param_1 + 0x1ac)) {
    if ((int)*(short *)(param_1 + 0x1ac) == (uint)*(ushort *)(param_1 + 0x52)) {
      sVar2 = *(short *)(param_1 + 0x1a6);
    }
    else if ((int)*(short *)(param_1 + 0x1ac) == (uint)*(ushort *)(param_1 + 0x54)) {
      sVar2 = *(short *)(param_1 + 0x1a8);
    }
    else if ((int)*(short *)(param_1 + 0x1ac) < (int)(uint)*(ushort *)(param_1 + 0x56)) {
      bVar1 = false;
      uVar7 = 0;
      while ((uVar7 < 3 && (!bVar1))) {
        if (((int)*(short *)(param_1 + 0x1ac) <= (int)(uint)*(ushort *)(uVar7 * 2 + param_1 + 0x52))
           && ((bVar1 = true, *(short *)(uVar7 * 2 + param_1 + 0x1a4) != 0x7fff &&
               (*(short *)(uVar7 * 2 + param_1 + 0x1a6) != 0x7fff)))) {
          if (*(short *)(uVar7 * 2 + param_1 + 0x52) == *(short *)(uVar7 * 2 + param_1 + 0x50)) {
            sVar2 = *(short *)(uVar7 * 2 + param_1 + 0x1a4);
          }
          else {
            uVar3 = int_to_float((int)*(short *)(uVar7 * 2 + param_1 + 0x1a4));
            uVar4 = int_to_float((int)*(short *)(uVar7 * 2 + param_1 + 0x1a6) -
                                 (int)*(short *)(uVar7 * 2 + param_1 + 0x1a4));
            uVar5 = int_to_float((int)*(short *)(param_1 + 0x1ac) -
                                 (uint)*(ushort *)(uVar7 * 2 + param_1 + 0x50));
            uVar6 = int_to_float((uint)*(ushort *)(uVar7 * 2 + param_1 + 0x52) -
                                 (uint)*(ushort *)(uVar7 * 2 + param_1 + 0x50));
            uVar5 = float_div(uVar5,uVar6);
            uVar4 = float_mul(uVar4,uVar5);
            uVar3 = float_add(uVar3,uVar4);
            uVar8 = float_to_double(uVar3);
            uVar8 = round_double((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
            sVar2 = double_to_int((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
          }
        }
        uVar7 = uVar7 + 1 & 0xff;
      }
    }
    else {
      sVar2 = *(short *)(param_1 + 0x1aa);
    }
  }
  else {
    sVar2 = *(short *)(param_1 + 0x1a4);
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:0004528a  addi -0x1c,sp,sp
ram:0004528e  st.w lp,0x18[sp]
ram:00045292  st.w r24,0x14[sp]
ram:00045296  st.w r25,0x10[sp]
ram:0004529a  st.w r26,0xc[sp]
ram:0004529e  st.w r27,0x8[sp]
ram:000452a2  st.w r28,0x4[sp]
ram:000452a6  st.w r29,0x0[sp]
ram:000452aa  mov r6,r29
ram:000452ac  movea 0x7fff,r0,r9
ram:000452b0  ld.h 0x1ac[r29],r16
ram:000452b4  ld.hu 0x50[r29],r15
ram:000452b8  cmp r15,r16
ram:000452ba  bgt 0x000452c4
ram:000452bc  ld.h 0x1a4[r29],r9
ram:000452c0  jr 0x000454bc
ram:000452c4  LAB_ram_000452c4: ld.h 0x1ac[r29],r14
ram:000452c8  movea 0x50,r29,r12
ram:000452cc  addi 0x2,r12,r13
ram:000452d0  ld.hu 0x0[r13],r11
ram:000452d4  cmp r11,r14
ram:000452d6  bne 0x000452e8
ram:000452d8  movea 0x1a4,r29,r16
ram:000452dc  addi 0x2,r16,r10
ram:000452e0  ld.h 0x0[r10],r9
ram:000452e4  jr 0x000454bc
ram:000452e8  LAB_ram_000452e8: ld.h 0x1ac[r29],r15
ram:000452ec  movea 0x50,r29,r13
ram:000452f0  addi 0x4,r13,r14
ram:000452f4  ld.hu 0x0[r14],r12
ram:000452f8  cmp r12,r15
ram:000452fa  bne 0x0004530c
ram:000452fc  movea 0x1a4,r29,r10
ram:00045300  addi 0x4,r10,r11
ram:00045304  ld.h 0x0[r11],r9
ram:00045308  jr 0x000454bc
ram:0004530c  LAB_ram_0004530c: ld.h 0x1ac[r29],r16
ram:00045310  movea 0x50,r29,r14
ram:00045314  addi 0x6,r14,r15
ram:00045318  ld.hu 0x0[r15],r13
ram:0004531c  cmp r13,r16
ram:0004531e  blt 0x00045330
ram:00045320  movea 0x1a4,r29,r11
ram:00045324  addi 0x6,r11,r12
ram:00045328  ld.h 0x0[r12],r9
ram:0004532c  jr 0x000454bc
ram:00045330  LAB_ram_00045330: mov 0x0,r27
ram:00045332  mov 0x0,r28
ram:00045334  jr 0x000454aa
ram:00045338  LAB_ram_00045338: ld.h 0x1ac[r29],r10
ram:0004533c  movea 0x50,r29,r15
ram:00045340  addi 0x2,r15,r16
ram:00045344  mov r28,r13
ram:00045346  shl 0x1,r13
ram:00045348  mov r13,r14
ram:0004534a  mov r14,r12
ram:0004534c  add r16,r12
ram:0004534e  ld.hu 0x0[r12],r11
ram:00045352  cmp r11,r10
ram:00045354  ble 0x0004535a
ram:00045356  jr 0x000454a6
ram:0004535a  LAB_ram_0004535a: mov 0x1,r27
ram:0004535c  mov r28,r16
ram:0004535e  shl 0x1,r16
ram:00045360  mov r16,r10
ram:00045362  movea 0x1a4,r29,r14
ram:00045366  mov r10,r15
ram:00045368  add r14,r15
ram:0004536a  ld.h 0x0[r15],r13
ram:0004536e  addi -0x7fff,r13,r0
ram:00045372  bne 0x00045378
ram:00045374  jr 0x000454a6
ram:00045378  LAB_ram_00045378: movea 0x1a4,r29,r11
ram:0004537c  addi 0x2,r11,r12
ram:00045380  mov r28,r16
ram:00045382  shl 0x1,r16
ram:00045384  mov r16,r10
ram:00045386  mov r10,r15
ram:00045388  add r12,r15
ram:0004538a  ld.h 0x0[r15],r14
ram:0004538e  addi -0x7fff,r14,r0
ram:00045392  bne 0x00045398
ram:00045394  jr 0x000454a6
ram:00045398  LAB_ram_00045398: movea 0x50,r29,r12
ram:0004539c  addi 0x2,r12,r13
ram:000453a0  mov r28,r10
ram:000453a2  shl 0x1,r10
ram:000453a4  mov r10,r11
ram:000453a6  mov r11,r16
ram:000453a8  add r13,r16
ram:000453aa  ld.hu 0x0[r16],r15
ram:000453ae  mov r28,r13
ram:000453b0  shl 0x1,r13
ram:000453b2  mov r13,r14
ram:000453b4  movea 0x50,r29,r11
ram:000453b8  mov r14,r12
ram:000453ba  add r11,r12
ram:000453bc  ld.hu 0x0[r12],r10
ram:000453c0  cmp r10,r15
ram:000453c2  be 0x00045494
ram:000453c4  mov r28,r12
ram:000453c6  shl 0x1,r12
ram:000453c8  movea 0x1a4,r29,r13
ram:000453cc  add r13,r12
ram:000453ce  ld.h 0x0[r12],r12
ram:000453d2  mov r12,r6
ram:000453d4  jarl 0x000ba0d4,lp
ram:000453d8  mov r10,r26
ram:000453da  movea 0x1a4,r29,r12
ram:000453de  addi 0x2,r12,r13
ram:000453e2  mov r28,r12
ram:000453e4  shl 0x1,r12
ram:000453e6  add r13,r12
ram:000453e8  ld.h 0x0[r12],r13
ram:000453ec  mov r28,r12
ram:000453ee  shl 0x1,r12
ram:000453f0  movea 0x1a4,r29,r14
ram:000453f4  add r14,r12
ram:000453f6  ld.h 0x0[r12],r14
ram:000453fa  mov r13,r12
ram:000453fc  sub r14,r12
ram:000453fe  mov r12,r6
ram:00045400  jarl 0x000ba0d4,lp
ram:00045404  mov r10,r25
ram:00045406  ld.h 0x1ac[r29],r13
ram:0004540a  mov r28,r12
ram:0004540c  shl 0x1,r12
ram:0004540e  movea 0x50,r29,r14
ram:00045412  add r14,r12
ram:00045414  ld.hu 0x0[r12],r14
ram:00045418  mov r13,r12
ram:0004541a  sub r14,r12
ram:0004541c  mov r12,r6
ram:0004541e  jarl 0x000ba0d4,lp
ram:00045422  mov r10,r24
ram:00045424  movea 0x50,r29,r12
ram:00045428  addi 0x2,r12,r13
ram:0004542c  mov r28,r12
ram:0004542e  shl 0x1,r12
ram:00045430  add r13,r12
ram:00045432  ld.hu 0x0[r12],r13
ram:00045436  mov r28,r12
ram:00045438  shl 0x1,r12
ram:0004543a  movea 0x50,r29,r14
ram:0004543e  add r14,r12
ram:00045440  ld.hu 0x0[r12],r14
ram:00045444  mov r13,r12
ram:00045446  sub r14,r12
ram:00045448  mov r12,r6
ram:0004544a  jarl 0x000ba0d4,lp
ram:0004544e  mov r10,r12
ram:00045450  mov r12,r7
ram:00045452  mov r24,r6
ram:00045454  jarl 0x000bab44,lp
ram:00045458  mov r10,r12
ram:0004545a  mov r12,r7
ram:0004545c  mov r25,r6
ram:0004545e  jarl 0x000bac9e,lp
ram:00045462  mov r10,r12
ram:00045464  mov r12,r7
ram:00045466  mov r26,r6
ram:00045468  jarl 0x000bad88,lp
ram:0004546c  mov r10,r12
ram:0004546e  mov r12,r6
ram:00045470  jarl 0x000b9fc8,lp
ram:00045474  mov r10,r12
ram:00045476  mov r11,r13
ram:00045478  mov r12,r6
ram:0004547a  mov r13,r7
ram:0004547c  jarl 0x000b9e40,lp
ram:00045480  mov r10,r12
ram:00045482  mov r11,r13
ram:00045484  mov r12,r6
ram:00045486  mov r13,r7
ram:00045488  jarl 0x000ba232,lp
ram:0004548c  mov r10,r12
ram:0004548e  sxh r12
ram:00045490  mov r12,r9
ram:00045492  br 0x000454a6
ram:00045494  LAB_ram_00045494: mov r28,r15
ram:00045496  shl 0x1,r15
ram:00045498  mov r15,r16
ram:0004549a  movea 0x1a4,r29,r13
ram:0004549e  mov r16,r14
ram:000454a0  add r13,r14
ram:000454a2  ld.h 0x0[r14],r9
ram:000454a6  LAB_ram_000454a6: add 0x1,r28
ram:000454a8  zxb r28
ram:000454aa  LAB_ram_000454aa: mov r28,r12
ram:000454ac  cmp 0x3,r12
ram:000454ae  bc 0x000454b2
ram:000454b0  br 0x000454bc
ram:000454b2  LAB_ram_000454b2: mov r27,r11
ram:000454b4  cmp r0,r11
ram:000454b6  bne 0x000454bc
ram:000454b8  jr 0x00045338
ram:000454bc  LAB_ram_000454bc: mov r9,r10
ram:000454be  mov r10,r11
ram:000454c0  sxh r11
ram:000454c2  mov r11,r10
ram:000454c4  ld.w 0x18[sp],lp
ram:000454c8  ld.w 0x0[sp],r29
ram:000454cc  ld.w 0x4[sp],r28
ram:000454d0  ld.w 0x8[sp],r27
ram:000454d4  ld.w 0xc[sp],r26
ram:000454d8  ld.w 0x10[sp],r25
ram:000454dc  ld.w 0x14[sp],r24
ram:000454e0  addi 0x1c,sp,sp
ram:000454e4  jmp [lp]
*/
