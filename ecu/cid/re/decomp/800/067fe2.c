// DMA2_NextBlock @ ram:00067fe2  (430 bytes)

/* copy of DMA0_NextBlock (693d8), same code */

void DMA2_NextBlock(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e4 & 0x80) != 0) || (DAT_ram_010aa324 != '\0')) {
    DAT_ram_010aa324 = '\0';
    if (DAT_ram_010aa318 == '\0') {
      if (DAT_ram_010aa30c + 0x20000U < (uint)(DAT_ram_010aa314 + DAT_ram_010aa308)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_010aa318 = '\x01';
        iVar1 = (DAT_ram_010aa314 + DAT_ram_010aa308) - DAT_ram_010aa30c;
      }
      DAT_ram_fffff092 = (ushort)((uint)DAT_ram_010aa30c >> 0x10) & 0xfff;
      DAT_ram_fffff090 = (undefined2)DAT_ram_010aa30c;
      DAT_ram_fffff096 = (ushort)((uint)DAT_ram_010aa310 >> 0x10) & 0xfff;
      DAT_ram_fffff094 = (undefined2)DAT_ram_010aa310;
      DAT_ram_fffff0c4 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_010aa30c = DAT_ram_010aa30c + iVar1;
      DAT_ram_010aa310 = DAT_ram_010aa310 + iVar1;
      DAT_ram_fffff0d4 = 0x4004;
      DAT_ram_fffff0e4 = 3;
    }
    else {
      DMA_Release(DAT_ram_010aa320);
      cs_post_message(DAT_ram_010aa31c,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00067fe2  add -0x4,sp
ram:00067fe4  st.w lp,0x0[sp]
ram:00067fe8  ld.bu -0xf1c[r0],r16
ram:00067fec  andi 0x80,r16,r17
ram:00067ff0  cmp r0,r17
ram:00067ff2  bne 0x0006800a
ram:00067ff4  mov 0x10aa2c8,r14
ram:00067ffa  addi 0x40,r14,r15
ram:00067ffe  ld.bu 0x1c[r15],r13
ram:00068002  cmp r0,r13
ram:00068004  bne 0x0006800a
ram:00068006  jr 0x00068188
ram:0006800a  LAB_ram_0006800a: mov 0x10aa2c8,r11
ram:00068010  addi 0x40,r11,r12
ram:00068014  st.b r0,0x1c[r12]
ram:00068018  mov 0x10aa2c8,r17
ram:0006801e  addi 0x40,r17,r10
ram:00068022  ld.bu 0x10[r10],r16
ram:00068026  cmp r0,r16
ram:00068028  be 0x00068056
ram:0006802a  mov 0x10aa2c8,r14
ram:00068030  addi 0x40,r14,r15
ram:00068034  ld.w 0x18[r15],r6
ram:00068038  jarl 0x00067c3c,lp
ram:0006803c  mov 0x10aa2c8,r12
ram:00068042  addi 0x40,r12,r13
ram:00068046  ld.w 0x14[r13],r6
ram:0006804a  mov 0x0,r7
ram:0006804c  mov 0x0,r8
ram:0006804e  jarl 0x00039be2,lp
ram:00068052  jr 0x00068188
ram:00068056  LAB_ram_00068056: mov 0x10aa2c8,r17
ram:0006805c  addi 0x40,r17,r10
ram:00068060  ld.w 0x4[r10],r11
ram:00068064  movhi 0x2,r0,r16
ram:00068068  add r16,r11
ram:0006806a  mov 0x10aa2c8,r14
ram:00068070  addi 0x40,r14,r15
ram:00068074  mov 0x10aa2c8,r10
ram:0006807a  addi 0x40,r10,r12
ram:0006807e  ld.w 0xc[r12],r13
ram:00068082  ld.w 0x0[r15],r17
ram:00068086  add r17,r13
ram:00068088  cmp r13,r11
ram:0006808a  bc 0x000680ce
ram:0006808c  mov 0x10aa2c8,r15
ram:00068092  addi 0x40,r15,r16
ram:00068096  mov 0x1,r14
ram:00068098  st.b r14,0x10[r16]
ram:0006809c  mov 0x10aa2c8,r12
ram:000680a2  addi 0x40,r12,r13
ram:000680a6  mov 0x10aa2c8,r17
ram:000680ac  addi 0x40,r17,r10
ram:000680b0  ld.w 0xc[r10],r11
ram:000680b4  ld.w 0x0[r13],r16
ram:000680b8  add r16,r11
ram:000680ba  mov 0x10aa2c8,r14
ram:000680c0  addi 0x40,r14,r15
ram:000680c4  ld.w 0x4[r15],r13
ram:000680c8  mov r11,r9
ram:000680ca  sub r13,r9
ram:000680cc  br 0x000680d2
ram:000680ce  LAB_ram_000680ce: movhi 0x2,r0,r9
ram:000680d2  LAB_ram_000680d2: mov 0x10aa2c8,r11
ram:000680d8  addi 0x40,r11,r12
ram:000680dc  ld.w 0x4[r12],r17
ram:000680e0  mov r17,r10
ram:000680e2  shr 0x10,r10
ram:000680e4  andi 0xfff,r10,r16
ram:000680e8  mov r16,r15
ram:000680ea  zxh r15
ram:000680ec  st.h r15,-0xf6e[r0]
ram:000680f0  mov 0x10aa2c8,r12
ram:000680f6  addi 0x40,r12,r13
ram:000680fa  ld.w 0x4[r13],r14
ram:000680fe  andi 0xffff,r14,r14
ram:00068102  mov r14,r11
ram:00068104  zxh r11
ram:00068106  st.h r11,-0xf70[r0]
ram:0006810a  mov 0x10aa2c8,r17
ram:00068110  addi 0x40,r17,r10
ram:00068114  ld.w 0x8[r10],r15
ram:00068118  mov r15,r16
ram:0006811a  shr 0x10,r16
ram:0006811c  andi 0xfff,r16,r14
ram:00068120  mov r14,r13
ram:00068122  zxh r13
ram:00068124  st.h r13,-0xf6a[r0]
ram:00068128  mov 0x10aa2c8,r10
ram:0006812e  addi 0x40,r10,r11
ram:00068132  ld.w 0x8[r11],r12
ram:00068136  andi 0xffff,r12,r12
ram:0006813a  mov r12,r17
ram:0006813c  zxh r17
ram:0006813e  st.h r17,-0xf6c[r0]
ram:00068142  addi -0x1,r9,r16
ram:00068146  mov r16,r15
ram:00068148  shr 0x1,r15
ram:0006814a  mov r15,r14
ram:0006814c  zxh r14
ram:0006814e  st.h r14,-0xf3c[r0]
ram:00068152  mov 0x10aa2c8,r12
ram:00068158  addi 0x40,r12,r13
ram:0006815c  ld.w 0x4[r13],r11
ram:00068160  add r9,r11
ram:00068162  st.w r11,0x4[r13]
ram:00068166  mov 0x10aa2c8,r17
ram:0006816c  addi 0x40,r17,r10
ram:00068170  ld.w 0x8[r10],r16
ram:00068174  add r9,r16
ram:00068176  st.w r16,0x8[r10]
ram:0006817a  movea 0x4004,r0,r15
ram:0006817e  st.h r15,-0xf2c[r0]
ram:00068182  mov 0x3,r14
ram:00068184  st.b r14,-0xf1c[r0]
ram:00068188  LAB_ram_00068188: ld.w 0x0[sp],lp
ram:0006818c  add 0x4,sp
ram:0006818e  jmp [lp]
*/
