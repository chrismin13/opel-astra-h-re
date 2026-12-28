// Tpl_OrientationBar16 @ ram:0005d106  (256 bytes)

/* (direction, ..., position, kind) */

undefined4
Tpl_OrientationBar16
          (char *param_1,short param_2,char param_3,char param_4,byte param_5,short *param_6,
          undefined1 *param_7)

{
  char cVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)param_5;
  if (param_2 != 0) {
    for (uVar4 = 0;
        (psVar3 = (short *)0x0, uVar4 < (byte)*PTR_DAT_ram_0012a319_ram_00125e5c &&
        ((param_2 == 0 ||
         (psVar3 = (short *)(PTR_DAT_ram_0012c418_ram_00125e14 + uVar4 * 0x16), *psVar3 != param_2))
        )); uVar4 = uVar4 + 1 & 0xffff) {
    }
    if ((psVar3 != (short *)0x0) &&
       ((uint)(ushort)psVar3[2] < (uint)(byte)*PTR_DAT_ram_0012a319_ram_00125e5c)) {
      *param_7 = (char)psVar3[1];
      if ((uVar5 == 0) && (((char)psVar3[1] == param_3 || ((char)psVar3[1] == param_4)))) {
        *param_6 = psVar3[5];
        sVar2 = psVar3[6];
      }
      else {
        if (3 < uVar5) {
          return 0;
        }
        *param_6 = psVar3[uVar5 * 2 + 3];
        sVar2 = psVar3[uVar5 * 2 + 4];
      }
      cVar1 = *param_1;
      param_6[1] = sVar2;
      if (cVar1 == '\0') {
        return *(undefined4 *)((uint)(ushort)psVar3[2] * 4 + *(int *)(param_1 + 0x48));
      }
      return *(undefined4 *)((uint)(ushort)psVar3[2] * 4 + *(int *)(param_1 + 0x2c));
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005d106  addi -0x14,sp,sp
ram:0005d10a  st.w r26,0xc[sp]
ram:0005d10e  zxb r8
ram:0005d110  st.w r29,0x0[sp]
ram:0005d114  mov r9,r29
ram:0005d116  zxb r29
ram:0005d118  st.w r28,0x4[sp]
ram:0005d11c  ld.bu 0x14[sp],r28
ram:0005d120  st.w r27,0x8[sp]
ram:0005d124  ld.w 0x18[sp],r27
ram:0005d128  st.w r25,0x10[sp]
ram:0005d12c  ld.w 0x1c[sp],r25
ram:0005d130  mov 0x0,r9
ram:0005d132  zxh r7
ram:0005d134  cmp r0,r7
ram:0005d136  be 0x0005d1a6
ram:0005d138  mov 0x0,r14
ram:0005d13a  br 0x0005d160
ram:0005d13c  LAB_ram_0005d13c: cmp r0,r7
ram:0005d13e  be 0x0005d15c
ram:0005d140  mov r14,r10
ram:0005d142  movhi 0x12,r0,r13
ram:0005d146  ld.w 0x5e14[r13],r13
ram:0005d14a  mul 0x16,r10,r0
ram:0005d14e  add r13,r10
ram:0005d150  ld.hu 0x0[r10],r12
ram:0005d154  cmp r7,r12
ram:0005d156  bne 0x0005d15c
ram:0005d158  mov r10,r9
ram:0005d15a  br 0x0005d170
ram:0005d15c  LAB_ram_0005d15c: add 0x1,r14
ram:0005d15e  zxh r14
ram:0005d160  LAB_ram_0005d160: movhi 0x12,r0,r26
ram:0005d164  ld.w 0x5e5c[r26],r26
ram:0005d168  ld.bu 0x0[r26],r26
ram:0005d16c  cmp r26,r14
ram:0005d16e  bc 0x0005d13c
ram:0005d170  LAB_ram_0005d170: cmp r0,r9
ram:0005d172  be 0x0005d1a6
ram:0005d174  ld.hu 0x4[r9],r15
ram:0005d178  cmp r26,r15
ram:0005d17a  bnc 0x0005d1a6
ram:0005d17c  ld.bu 0x2[r9],r13
ram:0005d180  cmp r0,r28
ram:0005d182  st.b r13,0x0[r25]
ram:0005d186  bne 0x0005d1a2
ram:0005d188  ld.bu 0x2[r9],r17
ram:0005d18c  cmp r8,r17
ram:0005d18e  be 0x0005d194
ram:0005d190  cmp r29,r17
ram:0005d192  bne 0x0005d1a2
ram:0005d194  LAB_ram_0005d194: ld.h 0xa[r9],r15
ram:0005d198  st.h r15,0x0[r27]
ram:0005d19c  ld.h 0xc[r9],r10
ram:0005d1a0  br 0x0005d1be
ram:0005d1a2  LAB_ram_0005d1a2: cmp 0x4,r28
ram:0005d1a4  bc 0x0005d1aa
ram:0005d1a6  LAB_ram_0005d1a6: mov 0x0,r10
ram:0005d1a8  br 0x0005d1ec
ram:0005d1aa  LAB_ram_0005d1aa: shl 0x2,r28
ram:0005d1ac  mov r28,r12
ram:0005d1ae  add r9,r12
ram:0005d1b0  ld.h 0x6[r12],r10
ram:0005d1b4  add r9,r28
ram:0005d1b6  st.h r10,0x0[r27]
ram:0005d1ba  ld.h 0x8[r28],r10
ram:0005d1be  LAB_ram_0005d1be: ld.bu 0x0[r6],r15
ram:0005d1c2  st.h r10,0x2[r27]
ram:0005d1c6  cmp r0,r15
ram:0005d1c8  be 0x0005d1dc
ram:0005d1ca  ld.hu 0x4[r9],r15
ram:0005d1ce  ld.w 0x2c[r6],r10
ram:0005d1d2  shl 0x2,r15
ram:0005d1d4  add r10,r15
ram:0005d1d6  ld.w 0x0[r15],r10
ram:0005d1da  br 0x0005d1ec
ram:0005d1dc  LAB_ram_0005d1dc: ld.hu 0x4[r9],r15
ram:0005d1e0  ld.w 0x48[r6],r13
ram:0005d1e4  shl 0x2,r15
ram:0005d1e6  add r13,r15
ram:0005d1e8  ld.w 0x0[r15],r10
ram:0005d1ec  LAB_ram_0005d1ec: ld.w 0x10[sp],r25
ram:0005d1f0  ld.w 0xc[sp],r26
ram:0005d1f4  ld.w 0x8[sp],r27
ram:0005d1f8  ld.w 0x4[sp],r28
ram:0005d1fc  ld.w 0x0[sp],r29
ram:0005d200  addi 0x14,sp,sp
ram:0005d204  jmp [lp]
*/
