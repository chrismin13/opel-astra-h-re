// FUN_ram_000698b2 @ ram:000698b2  (430 bytes)

void FUN_ram_000698b2(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e6 & 0x80) != 0) || (DAT_ram_01029e08 != '\0')) {
    DAT_ram_01029e08 = '\0';
    if (DAT_ram_01029dfc == '\0') {
      if (DAT_ram_01029df0 + 0x20000U < (uint)(DAT_ram_01029df8 + DAT_ram_01029dec)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_01029dfc = '\x01';
        iVar1 = (DAT_ram_01029df8 + DAT_ram_01029dec) - DAT_ram_01029df0;
      }
      DAT_ram_fffff09a = (ushort)((uint)DAT_ram_01029df0 >> 0x10) & 0xfff;
      DAT_ram_fffff098 = (undefined2)DAT_ram_01029df0;
      DAT_ram_fffff09e = (ushort)((uint)DAT_ram_01029df4 >> 0x10) & 0xfff;
      DAT_ram_fffff09c = (undefined2)DAT_ram_01029df4;
      DAT_ram_fffff0c6 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_01029df0 = DAT_ram_01029df0 + iVar1;
      DAT_ram_01029df4 = DAT_ram_01029df4 + iVar1;
      DAT_ram_fffff0d6 = 0x4004;
      DAT_ram_fffff0e6 = 3;
    }
    else {
      FUN_ram_0006935e(DAT_ram_01029e04);
      FUN_ram_0003a3a2(DAT_ram_01029e00,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000698b2  add -0x4,sp
ram:000698b4  st.w lp,0x0[sp]
ram:000698b8  ld.bu -0xf1a[r0],r16
ram:000698bc  andi 0x80,r16,r17
ram:000698c0  cmp r0,r17
ram:000698c2  bne 0x000698da
ram:000698c4  mov 0x1029d8c,r14
ram:000698ca  addi 0x60,r14,r15
ram:000698ce  ld.bu 0x1c[r15],r13
ram:000698d2  cmp r0,r13
ram:000698d4  bne 0x000698da
ram:000698d6  jr 0x00069a58
ram:000698da  LAB_ram_000698da: mov 0x1029d8c,r11
ram:000698e0  addi 0x60,r11,r12
ram:000698e4  st.b r0,0x1c[r12]
ram:000698e8  mov 0x1029d8c,r17
ram:000698ee  addi 0x60,r17,r10
ram:000698f2  ld.bu 0x10[r10],r16
ram:000698f6  cmp r0,r16
ram:000698f8  be 0x00069926
ram:000698fa  mov 0x1029d8c,r14
ram:00069900  addi 0x60,r14,r15
ram:00069904  ld.w 0x18[r15],r6
ram:00069908  jarl 0x0006935e,lp
ram:0006990c  mov 0x1029d8c,r12
ram:00069912  addi 0x60,r12,r13
ram:00069916  ld.w 0x14[r13],r6
ram:0006991a  mov 0x0,r7
ram:0006991c  mov 0x0,r8
ram:0006991e  jarl 0x0003a3a2,lp
ram:00069922  jr 0x00069a58
ram:00069926  LAB_ram_00069926: mov 0x1029d8c,r17
ram:0006992c  addi 0x60,r17,r10
ram:00069930  ld.w 0x4[r10],r11
ram:00069934  movhi 0x2,r0,r16
ram:00069938  add r16,r11
ram:0006993a  mov 0x1029d8c,r14
ram:00069940  addi 0x60,r14,r15
ram:00069944  mov 0x1029d8c,r10
ram:0006994a  addi 0x60,r10,r12
ram:0006994e  ld.w 0xc[r12],r13
ram:00069952  ld.w 0x0[r15],r17
ram:00069956  add r17,r13
ram:00069958  cmp r13,r11
ram:0006995a  bc 0x0006999e
ram:0006995c  mov 0x1029d8c,r15
ram:00069962  addi 0x60,r15,r16
ram:00069966  mov 0x1,r14
ram:00069968  st.b r14,0x10[r16]
ram:0006996c  mov 0x1029d8c,r12
ram:00069972  addi 0x60,r12,r13
ram:00069976  mov 0x1029d8c,r17
ram:0006997c  addi 0x60,r17,r10
ram:00069980  ld.w 0xc[r10],r11
ram:00069984  ld.w 0x0[r13],r16
ram:00069988  add r16,r11
ram:0006998a  mov 0x1029d8c,r14
ram:00069990  addi 0x60,r14,r15
ram:00069994  ld.w 0x4[r15],r13
ram:00069998  mov r11,r9
ram:0006999a  sub r13,r9
ram:0006999c  br 0x000699a2
ram:0006999e  LAB_ram_0006999e: movhi 0x2,r0,r9
ram:000699a2  LAB_ram_000699a2: mov 0x1029d8c,r11
ram:000699a8  addi 0x60,r11,r12
ram:000699ac  ld.w 0x4[r12],r17
ram:000699b0  mov r17,r10
ram:000699b2  shr 0x10,r10
ram:000699b4  andi 0xfff,r10,r16
ram:000699b8  mov r16,r15
ram:000699ba  zxh r15
ram:000699bc  st.h r15,-0xf66[r0]
ram:000699c0  mov 0x1029d8c,r12
ram:000699c6  addi 0x60,r12,r13
ram:000699ca  ld.w 0x4[r13],r14
ram:000699ce  andi 0xffff,r14,r14
ram:000699d2  mov r14,r11
ram:000699d4  zxh r11
ram:000699d6  st.h r11,-0xf68[r0]
ram:000699da  mov 0x1029d8c,r17
ram:000699e0  addi 0x60,r17,r10
ram:000699e4  ld.w 0x8[r10],r15
ram:000699e8  mov r15,r16
ram:000699ea  shr 0x10,r16
ram:000699ec  andi 0xfff,r16,r14
ram:000699f0  mov r14,r13
ram:000699f2  zxh r13
ram:000699f4  st.h r13,-0xf62[r0]
ram:000699f8  mov 0x1029d8c,r10
ram:000699fe  addi 0x60,r10,r11
ram:00069a02  ld.w 0x8[r11],r12
ram:00069a06  andi 0xffff,r12,r12
ram:00069a0a  mov r12,r17
ram:00069a0c  zxh r17
ram:00069a0e  st.h r17,-0xf64[r0]
ram:00069a12  addi -0x1,r9,r16
ram:00069a16  mov r16,r15
ram:00069a18  shr 0x1,r15
ram:00069a1a  mov r15,r14
ram:00069a1c  zxh r14
ram:00069a1e  st.h r14,-0xf3a[r0]
ram:00069a22  mov 0x1029d8c,r12
ram:00069a28  addi 0x60,r12,r13
ram:00069a2c  ld.w 0x4[r13],r11
ram:00069a30  add r9,r11
ram:00069a32  st.w r11,0x4[r13]
ram:00069a36  mov 0x1029d8c,r17
ram:00069a3c  addi 0x60,r17,r10
ram:00069a40  ld.w 0x8[r10],r16
ram:00069a44  add r9,r16
ram:00069a46  st.w r16,0x8[r10]
ram:00069a4a  movea 0x4004,r0,r15
ram:00069a4e  st.h r15,-0xf2a[r0]
ram:00069a52  mov 0x3,r14
ram:00069a54  st.b r14,-0xf1a[r0]
ram:00069a58  LAB_ram_00069a58: ld.w 0x0[sp],lp
ram:00069a5c  add 0x4,sp
ram:00069a5e  jmp [lp]
*/
