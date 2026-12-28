// FUN_ram_000693d8 @ ram:000693d8  (324 bytes)

void FUN_ram_000693d8(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e0 & 0x80) != 0) || (DAT_ram_01029c78 != '\0')) {
    DAT_ram_01029c78 = '\0';
    if (DAT_ram_01029c6c == '\0') {
      if (DAT_ram_01029c60 + 0x20000U < (uint)(DAT_ram_01029c68 + DAT_ram_01029c5c)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_01029c6c = '\x01';
        iVar1 = (DAT_ram_01029c68 + DAT_ram_01029c5c) - DAT_ram_01029c60;
      }
      DAT_ram_fffff082 = (ushort)((uint)DAT_ram_01029c60 >> 0x10) & 0xfff;
      DAT_ram_fffff080 = (undefined2)DAT_ram_01029c60;
      DAT_ram_fffff086 = (ushort)((uint)DAT_ram_01029c64 >> 0x10) & 0xfff;
      DAT_ram_fffff084 = (undefined2)DAT_ram_01029c64;
      DAT_ram_fffff0c0 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_01029c60 = DAT_ram_01029c60 + iVar1;
      DAT_ram_01029c64 = DAT_ram_01029c64 + iVar1;
      DAT_ram_fffff0d0 = 0x4004;
      DAT_ram_fffff0e0 = 3;
    }
    else {
      FUN_ram_00069324(DAT_ram_01029c74);
      FUN_ram_0003a638(DAT_ram_01029c70,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000693d8  add -0x4,sp
ram:000693da  st.w lp,0x0[sp]
ram:000693de  ld.bu -0xf20[r0],r16
ram:000693e2  andi 0x80,r16,r17
ram:000693e6  cmp r0,r17
ram:000693e8  bne 0x000693fa
ram:000693ea  movhi 0x103,r0,r15
ram:000693ee  ld.bu -0x6388[r15],r15
ram:000693f2  cmp r0,r15
ram:000693f4  bne 0x000693fa
ram:000693f6  jr 0x00069514
ram:000693fa  LAB_ram_000693fa: movhi 0x103,r0,r1
ram:000693fe  st.b r0,-0x6388[r1]
ram:00069402  movhi 0x103,r0,r14
ram:00069406  ld.bu -0x6394[r14],r14
ram:0006940a  cmp r0,r14
ram:0006940c  be 0x0006942c
ram:0006940e  movhi 0x103,r0,r6
ram:00069412  ld.w -0x638c[r6],r6
ram:00069416  jarl 0x00069324,lp
ram:0006941a  movhi 0x103,r0,r6
ram:0006941e  ld.w -0x6390[r6],r6
ram:00069422  mov 0x0,r7
ram:00069424  mov 0x0,r8
ram:00069426  jarl 0x0003a638,lp
ram:0006942a  br 0x00069514
ram:0006942c  LAB_ram_0006942c: movhi 0x103,r0,r13
ram:00069430  ld.w -0x63a0[r13],r13
ram:00069434  movhi 0x2,r0,r12
ram:00069438  add r12,r13
ram:0006943a  movhi 0x103,r0,r11
ram:0006943e  ld.w -0x6398[r11],r11
ram:00069442  movhi 0x103,r0,r10
ram:00069446  ld.w -0x63a4[r10],r10
ram:0006944a  add r10,r11
ram:0006944c  cmp r11,r13
ram:0006944e  bc 0x0006947a
ram:00069450  mov 0x1,r17
ram:00069452  movhi 0x103,r0,r1
ram:00069456  st.b r17,-0x6394[r1]
ram:0006945a  movhi 0x103,r0,r16
ram:0006945e  ld.w -0x6398[r16],r16
ram:00069462  movhi 0x103,r0,r15
ram:00069466  ld.w -0x63a4[r15],r15
ram:0006946a  add r15,r16
ram:0006946c  movhi 0x103,r0,r14
ram:00069470  ld.w -0x63a0[r14],r14
ram:00069474  mov r16,r9
ram:00069476  sub r14,r9
ram:00069478  br 0x0006947e
ram:0006947a  LAB_ram_0006947a: movhi 0x2,r0,r9
ram:0006947e  LAB_ram_0006947e: movhi 0x103,r0,r12
ram:00069482  ld.w -0x63a0[r12],r12
ram:00069486  mov r12,r13
ram:00069488  shr 0x10,r13
ram:0006948a  andi 0xfff,r13,r11
ram:0006948e  mov r11,r10
ram:00069490  zxh r10
ram:00069492  st.h r10,-0xf7e[r0]
ram:00069496  movhi 0x103,r0,r17
ram:0006949a  ld.w -0x63a0[r17],r17
ram:0006949e  andi 0xffff,r17,r17
ram:000694a2  mov r17,r16
ram:000694a4  zxh r16
ram:000694a6  st.h r16,-0xf80[r0]
ram:000694aa  movhi 0x103,r0,r14
ram:000694ae  ld.w -0x639c[r14],r14
ram:000694b2  mov r14,r15
ram:000694b4  shr 0x10,r15
ram:000694b6  andi 0xfff,r15,r13
ram:000694ba  mov r13,r12
ram:000694bc  zxh r12
ram:000694be  st.h r12,-0xf7a[r0]
ram:000694c2  movhi 0x103,r0,r11
ram:000694c6  ld.w -0x639c[r11],r11
ram:000694ca  andi 0xffff,r11,r11
ram:000694ce  mov r11,r10
ram:000694d0  zxh r10
ram:000694d2  st.h r10,-0xf7c[r0]
ram:000694d6  addi -0x1,r9,r17
ram:000694da  mov r17,r16
ram:000694dc  shr 0x1,r16
ram:000694de  mov r16,r15
ram:000694e0  zxh r15
ram:000694e2  st.h r15,-0xf40[r0]
ram:000694e6  mov 0x1029c60,r14
ram:000694ec  ld.w 0x0[r14],r13
ram:000694f0  add r9,r13
ram:000694f2  st.w r13,0x0[r14]
ram:000694f6  mov 0x1029c64,r12
ram:000694fc  ld.w 0x0[r12],r11
ram:00069500  add r9,r11
ram:00069502  st.w r11,0x0[r12]
ram:00069506  movea 0x4004,r0,r10
ram:0006950a  st.h r10,-0xf30[r0]
ram:0006950e  mov 0x3,r17
ram:00069510  st.b r17,-0xf20[r0]
ram:00069514  LAB_ram_00069514: ld.w 0x0[sp],lp
ram:00069518  add 0x4,sp
ram:0006951a  jmp [lp]
*/
