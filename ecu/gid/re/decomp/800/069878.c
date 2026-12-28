// FUN_ram_00069878 @ ram:00069878  (430 bytes)

void FUN_ram_00069878(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e6 & 0x80) != 0) || (DAT_ram_01029cd8 != '\0')) {
    DAT_ram_01029cd8 = '\0';
    if (DAT_ram_01029ccc == '\0') {
      if (DAT_ram_01029cc0 + 0x20000U < (uint)(DAT_ram_01029cc8 + DAT_ram_01029cbc)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_01029ccc = '\x01';
        iVar1 = (DAT_ram_01029cc8 + DAT_ram_01029cbc) - DAT_ram_01029cc0;
      }
      DAT_ram_fffff09a = (ushort)((uint)DAT_ram_01029cc0 >> 0x10) & 0xfff;
      DAT_ram_fffff098 = (undefined2)DAT_ram_01029cc0;
      DAT_ram_fffff09e = (ushort)((uint)DAT_ram_01029cc4 >> 0x10) & 0xfff;
      DAT_ram_fffff09c = (undefined2)DAT_ram_01029cc4;
      DAT_ram_fffff0c6 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_01029cc0 = DAT_ram_01029cc0 + iVar1;
      DAT_ram_01029cc4 = DAT_ram_01029cc4 + iVar1;
      DAT_ram_fffff0d6 = 0x4004;
      DAT_ram_fffff0e6 = 3;
    }
    else {
      FUN_ram_00069324(DAT_ram_01029cd4);
      FUN_ram_0003a638(DAT_ram_01029cd0,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00069878  add -0x4,sp
ram:0006987a  st.w lp,0x0[sp]
ram:0006987e  ld.bu -0xf1a[r0],r16
ram:00069882  andi 0x80,r16,r17
ram:00069886  cmp r0,r17
ram:00069888  bne 0x000698a0
ram:0006988a  mov 0x1029c5c,r14
ram:00069890  addi 0x60,r14,r15
ram:00069894  ld.bu 0x1c[r15],r13
ram:00069898  cmp r0,r13
ram:0006989a  bne 0x000698a0
ram:0006989c  jr 0x00069a1e
ram:000698a0  LAB_ram_000698a0: mov 0x1029c5c,r11
ram:000698a6  addi 0x60,r11,r12
ram:000698aa  st.b r0,0x1c[r12]
ram:000698ae  mov 0x1029c5c,r17
ram:000698b4  addi 0x60,r17,r10
ram:000698b8  ld.bu 0x10[r10],r16
ram:000698bc  cmp r0,r16
ram:000698be  be 0x000698ec
ram:000698c0  mov 0x1029c5c,r14
ram:000698c6  addi 0x60,r14,r15
ram:000698ca  ld.w 0x18[r15],r6
ram:000698ce  jarl 0x00069324,lp
ram:000698d2  mov 0x1029c5c,r12
ram:000698d8  addi 0x60,r12,r13
ram:000698dc  ld.w 0x14[r13],r6
ram:000698e0  mov 0x0,r7
ram:000698e2  mov 0x0,r8
ram:000698e4  jarl 0x0003a638,lp
ram:000698e8  jr 0x00069a1e
ram:000698ec  LAB_ram_000698ec: mov 0x1029c5c,r17
ram:000698f2  addi 0x60,r17,r10
ram:000698f6  ld.w 0x4[r10],r11
ram:000698fa  movhi 0x2,r0,r16
ram:000698fe  add r16,r11
ram:00069900  mov 0x1029c5c,r14
ram:00069906  addi 0x60,r14,r15
ram:0006990a  mov 0x1029c5c,r10
ram:00069910  addi 0x60,r10,r12
ram:00069914  ld.w 0xc[r12],r13
ram:00069918  ld.w 0x0[r15],r17
ram:0006991c  add r17,r13
ram:0006991e  cmp r13,r11
ram:00069920  bc 0x00069964
ram:00069922  mov 0x1029c5c,r15
ram:00069928  addi 0x60,r15,r16
ram:0006992c  mov 0x1,r14
ram:0006992e  st.b r14,0x10[r16]
ram:00069932  mov 0x1029c5c,r12
ram:00069938  addi 0x60,r12,r13
ram:0006993c  mov 0x1029c5c,r17
ram:00069942  addi 0x60,r17,r10
ram:00069946  ld.w 0xc[r10],r11
ram:0006994a  ld.w 0x0[r13],r16
ram:0006994e  add r16,r11
ram:00069950  mov 0x1029c5c,r14
ram:00069956  addi 0x60,r14,r15
ram:0006995a  ld.w 0x4[r15],r13
ram:0006995e  mov r11,r9
ram:00069960  sub r13,r9
ram:00069962  br 0x00069968
ram:00069964  LAB_ram_00069964: movhi 0x2,r0,r9
ram:00069968  LAB_ram_00069968: mov 0x1029c5c,r11
ram:0006996e  addi 0x60,r11,r12
ram:00069972  ld.w 0x4[r12],r17
ram:00069976  mov r17,r10
ram:00069978  shr 0x10,r10
ram:0006997a  andi 0xfff,r10,r16
ram:0006997e  mov r16,r15
ram:00069980  zxh r15
ram:00069982  st.h r15,-0xf66[r0]
ram:00069986  mov 0x1029c5c,r12
ram:0006998c  addi 0x60,r12,r13
ram:00069990  ld.w 0x4[r13],r14
ram:00069994  andi 0xffff,r14,r14
ram:00069998  mov r14,r11
ram:0006999a  zxh r11
ram:0006999c  st.h r11,-0xf68[r0]
ram:000699a0  mov 0x1029c5c,r17
ram:000699a6  addi 0x60,r17,r10
ram:000699aa  ld.w 0x8[r10],r15
ram:000699ae  mov r15,r16
ram:000699b0  shr 0x10,r16
ram:000699b2  andi 0xfff,r16,r14
ram:000699b6  mov r14,r13
ram:000699b8  zxh r13
ram:000699ba  st.h r13,-0xf62[r0]
ram:000699be  mov 0x1029c5c,r10
ram:000699c4  addi 0x60,r10,r11
ram:000699c8  ld.w 0x8[r11],r12
ram:000699cc  andi 0xffff,r12,r12
ram:000699d0  mov r12,r17
ram:000699d2  zxh r17
ram:000699d4  st.h r17,-0xf64[r0]
ram:000699d8  addi -0x1,r9,r16
ram:000699dc  mov r16,r15
ram:000699de  shr 0x1,r15
ram:000699e0  mov r15,r14
ram:000699e2  zxh r14
ram:000699e4  st.h r14,-0xf3a[r0]
ram:000699e8  mov 0x1029c5c,r12
ram:000699ee  addi 0x60,r12,r13
ram:000699f2  ld.w 0x4[r13],r11
ram:000699f6  add r9,r11
ram:000699f8  st.w r11,0x4[r13]
ram:000699fc  mov 0x1029c5c,r17
ram:00069a02  addi 0x60,r17,r10
ram:00069a06  ld.w 0x8[r10],r16
ram:00069a0a  add r9,r16
ram:00069a0c  st.w r16,0x8[r10]
ram:00069a10  movea 0x4004,r0,r15
ram:00069a14  st.h r15,-0xf2a[r0]
ram:00069a18  mov 0x3,r14
ram:00069a1a  st.b r14,-0xf1a[r0]
ram:00069a1e  LAB_ram_00069a1e: ld.w 0x0[sp],lp
ram:00069a22  add 0x4,sp
ram:00069a24  jmp [lp]
*/
