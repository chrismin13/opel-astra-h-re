// FUN_ram_0000d1ce @ ram:0000d1ce  (550 bytes)

void FUN_ram_0000d1ce(int param_1)

{
  int iVar1;
  
  if (*(short *)(&DAT_ram_01003090 + param_1 * 2) == 0) {
    if ((*(int *)(&DAT_ram_01003088 + param_1 * 4) == 7) || ((&DAT_ram_010030a4)[param_1] != '\0'))
    {
      FUN_ram_0000a558();
      (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] & 0xbf;
      (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] | 0x20;
      FUN_ram_0000a526();
    }
    else {
      if (((((&DAT_ram_01003080)[param_1 * 4] & 0x20) != 0) &&
          (*(int *)(&DAT_ram_01003088 + param_1 * 4) != 7)) &&
         (*(int *)(&DAT_ram_01003088 + param_1 * 4) != 1)) {
        (&DAT_ram_01003080)[param_1 * 4] = (&DAT_ram_01003080)[param_1 * 4] & 0xdf;
        FUN_ram_0000c1ac(param_1);
      }
      if ((uint)*(ushort *)(&DAT_ram_01003098 + param_1 * 2) <
          (uint)*(ushort *)(&DAT_ram_000c29b0 + param_1 * 2) * 2) {
        *(short *)(&DAT_ram_01003098 + param_1 * 2) =
             *(short *)(&DAT_ram_000c29b0 + param_1 * 2) << 1;
      }
      FUN_ram_0000a558();
      *(undefined2 *)(&DAT_ram_01003090 + param_1 * 2) =
           *(undefined2 *)(&DAT_ram_000c235c + param_1 * 2);
      (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] | 0x40;
      (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] & 0xdf;
      FUN_ram_0000a526();
      iVar1 = FUN_ram_0000afe6(*(undefined2 *)(&DAT_ram_000c27e8 + param_1 * 2));
      if (iVar1 != 1) {
        FUN_ram_0000a558();
        (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] & 0xbf;
        if (((&DAT_ram_01003082)[param_1 * 4] & 0x10) == 0) {
          (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] | 0x20;
          *(undefined2 *)(&DAT_ram_01003090 + param_1 * 2) = 0;
        }
        FUN_ram_0000a526();
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000d1ce  add -0x8,sp
ram:0000d1d0  st.w lp,0x4[sp]
ram:0000d1d4  st.w r29,0x0[sp]
ram:0000d1d8  mov r6,r29
ram:0000d1da  mov r29,r16
ram:0000d1dc  shl 0x1,r16
ram:0000d1de  mov r16,r17
ram:0000d1e0  mov 0x1003090,r14
ram:0000d1e6  mov r17,r15
ram:0000d1e8  add r14,r15
ram:0000d1ea  ld.hu 0x0[r15],r13
ram:0000d1ee  cmp r0,r13
ram:0000d1f0  be 0x0000d1f6
ram:0000d1f2  jr 0x0000d3e8
ram:0000d1f6  LAB_ram_0000d1f6: mov r29,r11
ram:0000d1f8  shl 0x2,r11
ram:0000d1fa  mov r11,r12
ram:0000d1fc  mov 0x1003088,r17
ram:0000d202  mov r12,r10
ram:0000d204  add r17,r10
ram:0000d206  ld.w 0x0[r10],r16
ram:0000d20a  cmp 0x7,r16
ram:0000d20c  be 0x0000d220
ram:0000d20e  mov 0x10030a4,r14
ram:0000d214  mov r29,r15
ram:0000d216  add r14,r15
ram:0000d218  ld.bu 0x0[r15],r13
ram:0000d21c  cmp r0,r13
ram:0000d21e  be 0x0000d254
ram:0000d220  LAB_ram_0000d220: jarl 0x0000a558,lp
ram:0000d224  mov r29,r11
ram:0000d226  shl 0x2,r11
ram:0000d228  mov r11,r12
ram:0000d22a  mov 0x1003080,r17
ram:0000d230  mov r12,r10
ram:0000d232  add r17,r10
ram:0000d234  clr1 0x6,0x2[r10]
ram:0000d238  mov r29,r15
ram:0000d23a  shl 0x2,r15
ram:0000d23c  mov r15,r16
ram:0000d23e  mov 0x1003080,r13
ram:0000d244  mov r16,r14
ram:0000d246  add r13,r14
ram:0000d248  set1 0x5,0x2[r14]
ram:0000d24c  jarl 0x0000a526,lp
ram:0000d250  jr 0x0000d3e8
ram:0000d254  LAB_ram_0000d254: mov r29,r11
ram:0000d256  shl 0x2,r11
ram:0000d258  mov r11,r12
ram:0000d25a  mov 0x1003080,r17
ram:0000d260  mov r12,r10
ram:0000d262  add r17,r10
ram:0000d264  tst1 0x5,0x0[r10]
ram:0000d268  be 0x0000d2b4
ram:0000d26a  mov r29,r15
ram:0000d26c  shl 0x2,r15
ram:0000d26e  mov r15,r16
ram:0000d270  mov 0x1003088,r13
ram:0000d276  mov r16,r14
ram:0000d278  add r13,r14
ram:0000d27a  ld.w 0x0[r14],r12
ram:0000d27e  cmp 0x7,r12
ram:0000d280  be 0x0000d2b4
ram:0000d282  mov r29,r10
ram:0000d284  shl 0x2,r10
ram:0000d286  mov r10,r11
ram:0000d288  mov 0x1003088,r16
ram:0000d28e  mov r11,r17
ram:0000d290  add r16,r17
ram:0000d292  ld.w 0x0[r17],r15
ram:0000d296  cmp 0x1,r15
ram:0000d298  be 0x0000d2b4
ram:0000d29a  mov r29,r13
ram:0000d29c  shl 0x2,r13
ram:0000d29e  mov r13,r14
ram:0000d2a0  mov 0x1003080,r11
ram:0000d2a6  mov r14,r12
ram:0000d2a8  add r11,r12
ram:0000d2aa  clr1 0x5,0x0[r12]
ram:0000d2ae  mov r29,r6
ram:0000d2b0  jarl 0x0000c1ac,lp
ram:0000d2b4  LAB_ram_0000d2b4: mov r29,r17
ram:0000d2b6  shl 0x1,r17
ram:0000d2b8  mov r17,r10
ram:0000d2ba  mov 0x1003098,r15
ram:0000d2c0  mov r10,r16
ram:0000d2c2  add r15,r16
ram:0000d2c4  ld.hu 0x0[r16],r14
ram:0000d2c8  mov r29,r12
ram:0000d2ca  shl 0x1,r12
ram:0000d2cc  mov r12,r13
ram:0000d2ce  mov 0xc29b0,r10
ram:0000d2d4  mov r13,r11
ram:0000d2d6  add r10,r11
ram:0000d2d8  ld.hu 0x0[r11],r15
ram:0000d2dc  mov r15,r16
ram:0000d2de  shl 0x1,r16
ram:0000d2e0  mov r16,r17
ram:0000d2e2  cmp r17,r14
ram:0000d2e4  bge 0x0000d318
ram:0000d2e6  mov r29,r13
ram:0000d2e8  shl 0x1,r13
ram:0000d2ea  mov r13,r14
ram:0000d2ec  mov 0x1003098,r11
ram:0000d2f2  mov r14,r12
ram:0000d2f4  add r11,r12
ram:0000d2f6  mov r29,r17
ram:0000d2f8  shl 0x1,r17
ram:0000d2fa  mov r17,r10
ram:0000d2fc  mov 0xc29b0,r15
ram:0000d302  mov r10,r16
ram:0000d304  add r15,r16
ram:0000d306  ld.hu 0x0[r16],r11
ram:0000d30a  mov r11,r13
ram:0000d30c  shl 0x1,r13
ram:0000d30e  mov r13,r14
ram:0000d310  mov r14,r10
ram:0000d312  zxh r10
ram:0000d314  st.h r10,0x0[r12]
ram:0000d318  LAB_ram_0000d318: jarl 0x0000a558,lp
ram:0000d31c  mov r29,r16
ram:0000d31e  shl 0x1,r16
ram:0000d320  mov r16,r17
ram:0000d322  mov 0x1003090,r14
ram:0000d328  mov r17,r15
ram:0000d32a  add r14,r15
ram:0000d32c  mov r29,r12
ram:0000d32e  shl 0x1,r12
ram:0000d330  mov r12,r13
ram:0000d332  mov 0xc235c,r10
ram:0000d338  mov r13,r11
ram:0000d33a  add r10,r11
ram:0000d33c  ld.hu 0x0[r11],r17
ram:0000d340  st.h r17,0x0[r15]
ram:0000d344  mov r29,r15
ram:0000d346  shl 0x2,r15
ram:0000d348  mov r15,r16
ram:0000d34a  mov 0x1003080,r13
ram:0000d350  mov r16,r14
ram:0000d352  add r13,r14
ram:0000d354  set1 0x6,0x2[r14]
ram:0000d358  mov r29,r11
ram:0000d35a  shl 0x2,r11
ram:0000d35c  mov r11,r12
ram:0000d35e  mov 0x1003080,r17
ram:0000d364  mov r12,r10
ram:0000d366  add r17,r10
ram:0000d368  clr1 0x5,0x2[r10]
ram:0000d36c  jarl 0x0000a526,lp
ram:0000d370  mov r29,r15
ram:0000d372  shl 0x1,r15
ram:0000d374  mov r15,r16
ram:0000d376  mov 0xc27e8,r13
ram:0000d37c  mov r16,r14
ram:0000d37e  add r13,r14
ram:0000d380  ld.hu 0x0[r14],r12
ram:0000d384  mov r12,r6
ram:0000d386  jarl 0x0000afe6,lp
ram:0000d38a  cmp 0x1,r10
ram:0000d38c  be 0x0000d3e8
ram:0000d38e  jarl 0x0000a558,lp
ram:0000d392  mov r29,r10
ram:0000d394  shl 0x2,r10
ram:0000d396  mov r10,r11
ram:0000d398  mov 0x1003080,r16
ram:0000d39e  mov r11,r17
ram:0000d3a0  add r16,r17
ram:0000d3a2  clr1 0x6,0x2[r17]
ram:0000d3a6  mov r29,r14
ram:0000d3a8  shl 0x2,r14
ram:0000d3aa  mov r14,r15
ram:0000d3ac  mov 0x1003080,r12
ram:0000d3b2  mov r15,r13
ram:0000d3b4  add r12,r13
ram:0000d3b6  tst1 0x4,0x2[r13]
ram:0000d3ba  bne 0x0000d3e4
ram:0000d3bc  mov r29,r10
ram:0000d3be  shl 0x2,r10
ram:0000d3c0  mov r10,r11
ram:0000d3c2  mov 0x1003080,r16
ram:0000d3c8  mov r11,r17
ram:0000d3ca  add r16,r17
ram:0000d3cc  set1 0x5,0x2[r17]
ram:0000d3d0  mov r29,r14
ram:0000d3d2  shl 0x1,r14
ram:0000d3d4  mov r14,r15
ram:0000d3d6  mov 0x1003090,r12
ram:0000d3dc  mov r15,r13
ram:0000d3de  add r12,r13
ram:0000d3e0  st.h r0,0x0[r13]
ram:0000d3e4  LAB_ram_0000d3e4: jarl 0x0000a526,lp
ram:0000d3e8  LAB_ram_0000d3e8: ld.w 0x4[sp],lp
ram:0000d3ec  ld.w 0x0[sp],r29
ram:0000d3f0  add 0x8,sp
ram:0000d3f2  jmp [lp]
*/
