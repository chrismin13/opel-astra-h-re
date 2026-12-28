// DMA3_NextBlock @ ram:00068190  (430 bytes)

/* copy of DMA0_NextBlock (693d8), same code */

void DMA3_NextBlock(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e6 & 0x80) != 0) || (DAT_ram_010aa344 != '\0')) {
    DAT_ram_010aa344 = '\0';
    if (DAT_ram_010aa338 == '\0') {
      if (DAT_ram_010aa32c + 0x20000U < (uint)(DAT_ram_010aa334 + DAT_ram_010aa328)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_010aa338 = '\x01';
        iVar1 = (DAT_ram_010aa334 + DAT_ram_010aa328) - DAT_ram_010aa32c;
      }
      DAT_ram_fffff09a = (ushort)((uint)DAT_ram_010aa32c >> 0x10) & 0xfff;
      DAT_ram_fffff098 = (undefined2)DAT_ram_010aa32c;
      DAT_ram_fffff09e = (ushort)((uint)DAT_ram_010aa330 >> 0x10) & 0xfff;
      DAT_ram_fffff09c = (undefined2)DAT_ram_010aa330;
      DAT_ram_fffff0c6 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_010aa32c = DAT_ram_010aa32c + iVar1;
      DAT_ram_010aa330 = DAT_ram_010aa330 + iVar1;
      DAT_ram_fffff0d6 = 0x4004;
      DAT_ram_fffff0e6 = 3;
    }
    else {
      DMA_Release(DAT_ram_010aa340);
      cs_post_message(DAT_ram_010aa33c,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00068190  add -0x4,sp
ram:00068192  st.w lp,0x0[sp]
ram:00068196  ld.bu -0xf1a[r0],r16
ram:0006819a  andi 0x80,r16,r17
ram:0006819e  cmp r0,r17
ram:000681a0  bne 0x000681b8
ram:000681a2  mov 0x10aa2c8,r14
ram:000681a8  addi 0x60,r14,r15
ram:000681ac  ld.bu 0x1c[r15],r13
ram:000681b0  cmp r0,r13
ram:000681b2  bne 0x000681b8
ram:000681b4  jr 0x00068336
ram:000681b8  LAB_ram_000681b8: mov 0x10aa2c8,r11
ram:000681be  addi 0x60,r11,r12
ram:000681c2  st.b r0,0x1c[r12]
ram:000681c6  mov 0x10aa2c8,r17
ram:000681cc  addi 0x60,r17,r10
ram:000681d0  ld.bu 0x10[r10],r16
ram:000681d4  cmp r0,r16
ram:000681d6  be 0x00068204
ram:000681d8  mov 0x10aa2c8,r14
ram:000681de  addi 0x60,r14,r15
ram:000681e2  ld.w 0x18[r15],r6
ram:000681e6  jarl 0x00067c3c,lp
ram:000681ea  mov 0x10aa2c8,r12
ram:000681f0  addi 0x60,r12,r13
ram:000681f4  ld.w 0x14[r13],r6
ram:000681f8  mov 0x0,r7
ram:000681fa  mov 0x0,r8
ram:000681fc  jarl 0x00039be2,lp
ram:00068200  jr 0x00068336
ram:00068204  LAB_ram_00068204: mov 0x10aa2c8,r17
ram:0006820a  addi 0x60,r17,r10
ram:0006820e  ld.w 0x4[r10],r11
ram:00068212  movhi 0x2,r0,r16
ram:00068216  add r16,r11
ram:00068218  mov 0x10aa2c8,r14
ram:0006821e  addi 0x60,r14,r15
ram:00068222  mov 0x10aa2c8,r10
ram:00068228  addi 0x60,r10,r12
ram:0006822c  ld.w 0xc[r12],r13
ram:00068230  ld.w 0x0[r15],r17
ram:00068234  add r17,r13
ram:00068236  cmp r13,r11
ram:00068238  bc 0x0006827c
ram:0006823a  mov 0x10aa2c8,r15
ram:00068240  addi 0x60,r15,r16
ram:00068244  mov 0x1,r14
ram:00068246  st.b r14,0x10[r16]
ram:0006824a  mov 0x10aa2c8,r12
ram:00068250  addi 0x60,r12,r13
ram:00068254  mov 0x10aa2c8,r17
ram:0006825a  addi 0x60,r17,r10
ram:0006825e  ld.w 0xc[r10],r11
ram:00068262  ld.w 0x0[r13],r16
ram:00068266  add r16,r11
ram:00068268  mov 0x10aa2c8,r14
ram:0006826e  addi 0x60,r14,r15
ram:00068272  ld.w 0x4[r15],r13
ram:00068276  mov r11,r9
ram:00068278  sub r13,r9
ram:0006827a  br 0x00068280
ram:0006827c  LAB_ram_0006827c: movhi 0x2,r0,r9
ram:00068280  LAB_ram_00068280: mov 0x10aa2c8,r11
ram:00068286  addi 0x60,r11,r12
ram:0006828a  ld.w 0x4[r12],r17
ram:0006828e  mov r17,r10
ram:00068290  shr 0x10,r10
ram:00068292  andi 0xfff,r10,r16
ram:00068296  mov r16,r15
ram:00068298  zxh r15
ram:0006829a  st.h r15,-0xf66[r0]
ram:0006829e  mov 0x10aa2c8,r12
ram:000682a4  addi 0x60,r12,r13
ram:000682a8  ld.w 0x4[r13],r14
ram:000682ac  andi 0xffff,r14,r14
ram:000682b0  mov r14,r11
ram:000682b2  zxh r11
ram:000682b4  st.h r11,-0xf68[r0]
ram:000682b8  mov 0x10aa2c8,r17
ram:000682be  addi 0x60,r17,r10
ram:000682c2  ld.w 0x8[r10],r15
ram:000682c6  mov r15,r16
ram:000682c8  shr 0x10,r16
ram:000682ca  andi 0xfff,r16,r14
ram:000682ce  mov r14,r13
ram:000682d0  zxh r13
ram:000682d2  st.h r13,-0xf62[r0]
ram:000682d6  mov 0x10aa2c8,r10
ram:000682dc  addi 0x60,r10,r11
ram:000682e0  ld.w 0x8[r11],r12
ram:000682e4  andi 0xffff,r12,r12
ram:000682e8  mov r12,r17
ram:000682ea  zxh r17
ram:000682ec  st.h r17,-0xf64[r0]
ram:000682f0  addi -0x1,r9,r16
ram:000682f4  mov r16,r15
ram:000682f6  shr 0x1,r15
ram:000682f8  mov r15,r14
ram:000682fa  zxh r14
ram:000682fc  st.h r14,-0xf3a[r0]
ram:00068300  mov 0x10aa2c8,r12
ram:00068306  addi 0x60,r12,r13
ram:0006830a  ld.w 0x4[r13],r11
ram:0006830e  add r9,r11
ram:00068310  st.w r11,0x4[r13]
ram:00068314  mov 0x10aa2c8,r17
ram:0006831a  addi 0x60,r17,r10
ram:0006831e  ld.w 0x8[r10],r16
ram:00068322  add r9,r16
ram:00068324  st.w r16,0x8[r10]
ram:00068328  movea 0x4004,r0,r15
ram:0006832c  st.h r15,-0xf2a[r0]
ram:00068330  mov 0x3,r14
ram:00068332  st.b r14,-0xf1a[r0]
ram:00068336  LAB_ram_00068336: ld.w 0x0[sp],lp
ram:0006833a  add 0x4,sp
ram:0006833c  jmp [lp]
*/
