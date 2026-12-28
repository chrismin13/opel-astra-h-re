// FUN_ram_0001e12e @ ram:0001e12e  (278 bytes)

undefined1 FUN_ram_0001e12e(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  if (((param_1 < 0x20) && (iVar2 = FUN_ram_0003ed60(param_1), iVar2 != 0)) &&
     (iVar2 = FUN_ram_0001b5a4(), iVar2 == 0)) {
    iVar3 = param_1 * 4;
    pbVar4 = &DAT_ram_01046366 + iVar3;
    iVar2 = param_1 * 0xc;
    FUN_ram_000ad284();
    if ((int)(uint)*pbVar4 <
        (int)((uint)(byte)(&DAT_ram_000cba0a)[iVar2] - (uint)(byte)(&DAT_ram_000cba08)[iVar2])) {
      *pbVar4 = *pbVar4 + (&DAT_ram_000cba08)[iVar2];
    }
    else {
      *pbVar4 = (&DAT_ram_000cba0a)[iVar2];
      (&DAT_ram_01046368)[iVar3] = (&DAT_ram_01046368)[iVar3] | 0x10;
      if ((&DAT_ram_000cba0f)[iVar2] != '\0') {
        (&DAT_ram_01046368)[iVar3] = (&DAT_ram_01046368)[iVar3] | 0x80;
      }
    }
    if (((&DAT_ram_01046368)[iVar3] & 0x10) == 0) {
      (&DAT_ram_01046368)[iVar3] = (&DAT_ram_01046368)[iVar3] | 0x4a;
    }
    else if ((int)(uint)(byte)(&DAT_ram_01046369)[iVar3] <
             (int)((uint)(byte)(&DAT_ram_000cba0d)[iVar2] - (uint)(byte)(&DAT_ram_000cba0b)[iVar2]))
    {
      (&DAT_ram_01046369)[iVar3] = (&DAT_ram_01046369)[iVar3] + (&DAT_ram_000cba0b)[iVar2];
    }
    else {
      (&DAT_ram_01046369)[iVar3] = (&DAT_ram_000cba0d)[iVar2];
      (&DAT_ram_01046368)[iVar3] = (&DAT_ram_01046368)[iVar3] | 0x4a;
    }
    FUN_ram_0001b0b2();
    FUN_ram_000ad29a();
  }
  uVar1 = FUN_ram_0001e3a4(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:0001e12e  add -0x10,sp
ram:0001e130  st.w lp,0xc[sp]
ram:0001e134  st.w r27,0x8[sp]
ram:0001e138  st.w r28,0x4[sp]
ram:0001e13c  st.w r29,0x0[sp]
ram:0001e140  mov r6,r27
ram:0001e142  addi -0x20,r27,r0
ram:0001e146  bge 0x0001e222
ram:0001e148  mov r27,r6
ram:0001e14a  jarl 0x0003ed60,lp
ram:0001e14e  cmp r0,r10
ram:0001e150  be 0x0001e222
ram:0001e152  jarl 0x0001b5a4,lp
ram:0001e156  cmp r0,r10
ram:0001e158  bne 0x0001e222
ram:0001e15a  mov r27,r16
ram:0001e15c  shl 0x2,r16
ram:0001e15e  mov r16,r17
ram:0001e160  mov 0x1046366,r15
ram:0001e166  mov r17,r29
ram:0001e168  add r15,r29
ram:0001e16a  mov r27,r13
ram:0001e16c  mul 0xc,r13,r0
ram:0001e170  mov r13,r14
ram:0001e172  mov 0xcba04,r12
ram:0001e178  mov r14,r28
ram:0001e17a  add r12,r28
ram:0001e17c  jarl 0x000ad284,lp
ram:0001e180  ld.bu 0x0[r29],r11
ram:0001e184  ld.bu 0x6[r28],r10
ram:0001e188  ld.bu 0x4[r28],r17
ram:0001e18c  mov r10,r16
ram:0001e18e  sub r17,r16
ram:0001e190  cmp r16,r11
ram:0001e192  blt 0x0001e1b6
ram:0001e194  ld.bu 0x6[r28],r15
ram:0001e198  st.b r15,0x0[r29]
ram:0001e19c  movea 0x2,r29,r14
ram:0001e1a0  set1 0x4,0x0[r14]
ram:0001e1a4  ld.bu 0xb[r28],r13
ram:0001e1a8  cmp r0,r13
ram:0001e1aa  be 0x0001e1c6
ram:0001e1ac  movea 0x2,r29,r12
ram:0001e1b0  set1 0x7,0x0[r12]
ram:0001e1b4  br 0x0001e1c6
ram:0001e1b6  LAB_ram_0001e1b6: ld.bu 0x4[r28],r11
ram:0001e1ba  mov r11,r10
ram:0001e1bc  ld.bu 0x0[r29],r17
ram:0001e1c0  add r10,r17
ram:0001e1c2  st.b r17,0x0[r29]
ram:0001e1c6  LAB_ram_0001e1c6: ld.bu 0x2[r29],r15
ram:0001e1ca  andi 0x10,r15,r16
ram:0001e1ce  cmp r0,r16
ram:0001e1d0  be 0x0001e20e
ram:0001e1d2  ld.bu 0x3[r29],r14
ram:0001e1d6  ld.bu 0x9[r28],r13
ram:0001e1da  ld.bu 0x7[r28],r12
ram:0001e1de  mov r13,r11
ram:0001e1e0  sub r12,r11
ram:0001e1e2  cmp r11,r14
ram:0001e1e4  blt 0x0001e1fc
ram:0001e1e6  ld.bu 0x9[r28],r10
ram:0001e1ea  st.b r10,0x3[r29]
ram:0001e1ee  ld.bu 0x2[r29],r17
ram:0001e1f2  ori 0x4a,r17,r17
ram:0001e1f6  st.b r17,0x2[r29]
ram:0001e1fa  br 0x0001e21a
ram:0001e1fc  LAB_ram_0001e1fc: ld.bu 0x7[r28],r16
ram:0001e200  mov r16,r15
ram:0001e202  ld.bu 0x3[r29],r14
ram:0001e206  add r15,r14
ram:0001e208  st.b r14,0x3[r29]
ram:0001e20c  br 0x0001e21a
ram:0001e20e  LAB_ram_0001e20e: ld.bu 0x2[r29],r13
ram:0001e212  ori 0x4a,r13,r13
ram:0001e216  st.b r13,0x2[r29]
ram:0001e21a  LAB_ram_0001e21a: jarl 0x0001b0b2,lp
ram:0001e21e  jarl 0x000ad29a,lp
ram:0001e222  LAB_ram_0001e222: mov r27,r6
ram:0001e224  jarl 0x0001e3a4,lp
ram:0001e228  mov r10,r11
ram:0001e22a  zxb r11
ram:0001e22c  mov r11,r10
ram:0001e22e  ld.w 0xc[sp],lp
ram:0001e232  ld.w 0x0[sp],r29
ram:0001e236  ld.w 0x4[sp],r28
ram:0001e23a  ld.w 0x8[sp],r27
ram:0001e23e  addi 0x10,sp,sp
ram:0001e242  jmp [lp]
*/
