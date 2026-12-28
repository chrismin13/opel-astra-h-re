// FUN_ram_00069412 @ ram:00069412  (324 bytes)

void FUN_ram_00069412(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e0 & 0x80) != 0) || (DAT_ram_01029da8 != '\0')) {
    DAT_ram_01029da8 = '\0';
    if (DAT_ram_01029d9c == '\0') {
      if (DAT_ram_01029d90 + 0x20000U < (uint)(DAT_ram_01029d98 + DAT_ram_01029d8c)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_01029d9c = '\x01';
        iVar1 = (DAT_ram_01029d98 + DAT_ram_01029d8c) - DAT_ram_01029d90;
      }
      DAT_ram_fffff082 = (ushort)((uint)DAT_ram_01029d90 >> 0x10) & 0xfff;
      DAT_ram_fffff080 = (undefined2)DAT_ram_01029d90;
      DAT_ram_fffff086 = (ushort)((uint)DAT_ram_01029d94 >> 0x10) & 0xfff;
      DAT_ram_fffff084 = (undefined2)DAT_ram_01029d94;
      DAT_ram_fffff0c0 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_01029d90 = DAT_ram_01029d90 + iVar1;
      DAT_ram_01029d94 = DAT_ram_01029d94 + iVar1;
      DAT_ram_fffff0d0 = 0x4004;
      DAT_ram_fffff0e0 = 3;
    }
    else {
      FUN_ram_0006935e(DAT_ram_01029da4);
      FUN_ram_0003a3a2(DAT_ram_01029da0,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00069412  add -0x4,sp
ram:00069414  st.w lp,0x0[sp]
ram:00069418  ld.bu -0xf20[r0],r16
ram:0006941c  andi 0x80,r16,r17
ram:00069420  cmp r0,r17
ram:00069422  bne 0x00069434
ram:00069424  movhi 0x103,r0,r15
ram:00069428  ld.bu -0x6258[r15],r15
ram:0006942c  cmp r0,r15
ram:0006942e  bne 0x00069434
ram:00069430  jr 0x0006954e
ram:00069434  LAB_ram_00069434: movhi 0x103,r0,r1
ram:00069438  st.b r0,-0x6258[r1]
ram:0006943c  movhi 0x103,r0,r14
ram:00069440  ld.bu -0x6264[r14],r14
ram:00069444  cmp r0,r14
ram:00069446  be 0x00069466
ram:00069448  movhi 0x103,r0,r6
ram:0006944c  ld.w -0x625c[r6],r6
ram:00069450  jarl 0x0006935e,lp
ram:00069454  movhi 0x103,r0,r6
ram:00069458  ld.w -0x6260[r6],r6
ram:0006945c  mov 0x0,r7
ram:0006945e  mov 0x0,r8
ram:00069460  jarl 0x0003a3a2,lp
ram:00069464  br 0x0006954e
ram:00069466  LAB_ram_00069466: movhi 0x103,r0,r13
ram:0006946a  ld.w -0x6270[r13],r13
ram:0006946e  movhi 0x2,r0,r12
ram:00069472  add r12,r13
ram:00069474  movhi 0x103,r0,r11
ram:00069478  ld.w -0x6268[r11],r11
ram:0006947c  movhi 0x103,r0,r10
ram:00069480  ld.w -0x6274[r10],r10
ram:00069484  add r10,r11
ram:00069486  cmp r11,r13
ram:00069488  bc 0x000694b4
ram:0006948a  mov 0x1,r17
ram:0006948c  movhi 0x103,r0,r1
ram:00069490  st.b r17,-0x6264[r1]
ram:00069494  movhi 0x103,r0,r16
ram:00069498  ld.w -0x6268[r16],r16
ram:0006949c  movhi 0x103,r0,r15
ram:000694a0  ld.w -0x6274[r15],r15
ram:000694a4  add r15,r16
ram:000694a6  movhi 0x103,r0,r14
ram:000694aa  ld.w -0x6270[r14],r14
ram:000694ae  mov r16,r9
ram:000694b0  sub r14,r9
ram:000694b2  br 0x000694b8
ram:000694b4  LAB_ram_000694b4: movhi 0x2,r0,r9
ram:000694b8  LAB_ram_000694b8: movhi 0x103,r0,r12
ram:000694bc  ld.w -0x6270[r12],r12
ram:000694c0  mov r12,r13
ram:000694c2  shr 0x10,r13
ram:000694c4  andi 0xfff,r13,r11
ram:000694c8  mov r11,r10
ram:000694ca  zxh r10
ram:000694cc  st.h r10,-0xf7e[r0]
ram:000694d0  movhi 0x103,r0,r17
ram:000694d4  ld.w -0x6270[r17],r17
ram:000694d8  andi 0xffff,r17,r17
ram:000694dc  mov r17,r16
ram:000694de  zxh r16
ram:000694e0  st.h r16,-0xf80[r0]
ram:000694e4  movhi 0x103,r0,r14
ram:000694e8  ld.w -0x626c[r14],r14
ram:000694ec  mov r14,r15
ram:000694ee  shr 0x10,r15
ram:000694f0  andi 0xfff,r15,r13
ram:000694f4  mov r13,r12
ram:000694f6  zxh r12
ram:000694f8  st.h r12,-0xf7a[r0]
ram:000694fc  movhi 0x103,r0,r11
ram:00069500  ld.w -0x626c[r11],r11
ram:00069504  andi 0xffff,r11,r11
ram:00069508  mov r11,r10
ram:0006950a  zxh r10
ram:0006950c  st.h r10,-0xf7c[r0]
ram:00069510  addi -0x1,r9,r17
ram:00069514  mov r17,r16
ram:00069516  shr 0x1,r16
ram:00069518  mov r16,r15
ram:0006951a  zxh r15
ram:0006951c  st.h r15,-0xf40[r0]
ram:00069520  mov 0x1029d90,r14
ram:00069526  ld.w 0x0[r14],r13
ram:0006952a  add r9,r13
ram:0006952c  st.w r13,0x0[r14]
ram:00069530  mov 0x1029d94,r12
ram:00069536  ld.w 0x0[r12],r11
ram:0006953a  add r9,r11
ram:0006953c  st.w r11,0x0[r12]
ram:00069540  movea 0x4004,r0,r10
ram:00069544  st.h r10,-0xf30[r0]
ram:00069548  mov 0x3,r17
ram:0006954a  st.b r17,-0xf20[r0]
ram:0006954e  LAB_ram_0006954e: ld.w 0x0[sp],lp
ram:00069552  add 0x4,sp
ram:00069554  jmp [lp]
*/
