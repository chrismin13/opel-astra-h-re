// Tpl_OrientationBar16 @ ram:0005d228  (256 bytes)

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
        (psVar3 = (short *)0x0, uVar4 < (byte)*PTR_DAT_ram_00120d21_ram_0011c864 &&
        ((param_2 == 0 ||
         (psVar3 = (short *)(PTR_DAT_ram_00122e20_ram_0011c81c + uVar4 * 0x16), *psVar3 != param_2))
        )); uVar4 = uVar4 + 1 & 0xffff) {
    }
    if ((psVar3 != (short *)0x0) &&
       ((uint)(ushort)psVar3[2] < (uint)(byte)*PTR_DAT_ram_00120d21_ram_0011c864)) {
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
ram:0005d228  addi -0x14,sp,sp
ram:0005d22c  st.w r26,0xc[sp]
ram:0005d230  zxb r8
ram:0005d232  st.w r29,0x0[sp]
ram:0005d236  mov r9,r29
ram:0005d238  zxb r29
ram:0005d23a  st.w r28,0x4[sp]
ram:0005d23e  ld.bu 0x14[sp],r28
ram:0005d242  st.w r27,0x8[sp]
ram:0005d246  ld.w 0x18[sp],r27
ram:0005d24a  st.w r25,0x10[sp]
ram:0005d24e  ld.w 0x1c[sp],r25
ram:0005d252  mov 0x0,r9
ram:0005d254  zxh r7
ram:0005d256  cmp r0,r7
ram:0005d258  be 0x0005d2c8
ram:0005d25a  mov 0x0,r14
ram:0005d25c  br 0x0005d282
ram:0005d25e  LAB_ram_0005d25e: cmp r0,r7
ram:0005d260  be 0x0005d27e
ram:0005d262  mov r14,r10
ram:0005d264  movhi 0x12,r0,r13
ram:0005d268  ld.w -0x37e4[r13],r13
ram:0005d26c  mul 0x16,r10,r0
ram:0005d270  add r13,r10
ram:0005d272  ld.hu 0x0[r10],r12
ram:0005d276  cmp r7,r12
ram:0005d278  bne 0x0005d27e
ram:0005d27a  mov r10,r9
ram:0005d27c  br 0x0005d292
ram:0005d27e  LAB_ram_0005d27e: add 0x1,r14
ram:0005d280  zxh r14
ram:0005d282  LAB_ram_0005d282: movhi 0x12,r0,r26
ram:0005d286  ld.w -0x379c[r26],r26
ram:0005d28a  ld.bu 0x0[r26],r26
ram:0005d28e  cmp r26,r14
ram:0005d290  bc 0x0005d25e
ram:0005d292  LAB_ram_0005d292: cmp r0,r9
ram:0005d294  be 0x0005d2c8
ram:0005d296  ld.hu 0x4[r9],r15
ram:0005d29a  cmp r26,r15
ram:0005d29c  bnc 0x0005d2c8
ram:0005d29e  ld.bu 0x2[r9],r13
ram:0005d2a2  cmp r0,r28
ram:0005d2a4  st.b r13,0x0[r25]
ram:0005d2a8  bne 0x0005d2c4
ram:0005d2aa  ld.bu 0x2[r9],r17
ram:0005d2ae  cmp r8,r17
ram:0005d2b0  be 0x0005d2b6
ram:0005d2b2  cmp r29,r17
ram:0005d2b4  bne 0x0005d2c4
ram:0005d2b6  LAB_ram_0005d2b6: ld.h 0xa[r9],r15
ram:0005d2ba  st.h r15,0x0[r27]
ram:0005d2be  ld.h 0xc[r9],r10
ram:0005d2c2  br 0x0005d2e0
ram:0005d2c4  LAB_ram_0005d2c4: cmp 0x4,r28
ram:0005d2c6  bc 0x0005d2cc
ram:0005d2c8  LAB_ram_0005d2c8: mov 0x0,r10
ram:0005d2ca  br 0x0005d30e
ram:0005d2cc  LAB_ram_0005d2cc: shl 0x2,r28
ram:0005d2ce  mov r28,r12
ram:0005d2d0  add r9,r12
ram:0005d2d2  ld.h 0x6[r12],r10
ram:0005d2d6  add r9,r28
ram:0005d2d8  st.h r10,0x0[r27]
ram:0005d2dc  ld.h 0x8[r28],r10
ram:0005d2e0  LAB_ram_0005d2e0: ld.bu 0x0[r6],r15
ram:0005d2e4  st.h r10,0x2[r27]
ram:0005d2e8  cmp r0,r15
ram:0005d2ea  be 0x0005d2fe
ram:0005d2ec  ld.hu 0x4[r9],r15
ram:0005d2f0  ld.w 0x2c[r6],r10
ram:0005d2f4  shl 0x2,r15
ram:0005d2f6  add r10,r15
ram:0005d2f8  ld.w 0x0[r15],r10
ram:0005d2fc  br 0x0005d30e
ram:0005d2fe  LAB_ram_0005d2fe: ld.hu 0x4[r9],r15
ram:0005d302  ld.w 0x48[r6],r13
ram:0005d306  shl 0x2,r15
ram:0005d308  add r13,r15
ram:0005d30a  ld.w 0x0[r15],r10
ram:0005d30e  LAB_ram_0005d30e: ld.w 0x10[sp],r25
ram:0005d312  ld.w 0xc[sp],r26
ram:0005d316  ld.w 0x8[sp],r27
ram:0005d31a  ld.w 0x4[sp],r28
ram:0005d31e  ld.w 0x0[sp],r29
ram:0005d322  addi 0x14,sp,sp
ram:0005d326  jmp [lp]
*/
