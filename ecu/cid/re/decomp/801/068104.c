// DMA2_NextBlock @ ram:00068104  (430 bytes)

/* copy of DMA0_NextBlock (693d8), same code */

void DMA2_NextBlock(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e4 & 0x80) != 0) || (DAT_ram_010aa450 != '\0')) {
    DAT_ram_010aa450 = '\0';
    if (DAT_ram_010aa444 == '\0') {
      if (DAT_ram_010aa438 + 0x20000U < (uint)(DAT_ram_010aa440 + DAT_ram_010aa434)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_010aa444 = '\x01';
        iVar1 = (DAT_ram_010aa440 + DAT_ram_010aa434) - DAT_ram_010aa438;
      }
      DAT_ram_fffff092 = (ushort)((uint)DAT_ram_010aa438 >> 0x10) & 0xfff;
      DAT_ram_fffff090 = (undefined2)DAT_ram_010aa438;
      DAT_ram_fffff096 = (ushort)((uint)DAT_ram_010aa43c >> 0x10) & 0xfff;
      DAT_ram_fffff094 = (undefined2)DAT_ram_010aa43c;
      DAT_ram_fffff0c4 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_010aa438 = DAT_ram_010aa438 + iVar1;
      DAT_ram_010aa43c = DAT_ram_010aa43c + iVar1;
      DAT_ram_fffff0d4 = 0x4004;
      DAT_ram_fffff0e4 = 3;
    }
    else {
      DMA_Release(DAT_ram_010aa44c);
      cs_post_message(DAT_ram_010aa448,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00068104  add -0x4,sp
ram:00068106  st.w lp,0x0[sp]
ram:0006810a  ld.bu -0xf1c[r0],r16
ram:0006810e  andi 0x80,r16,r17
ram:00068112  cmp r0,r17
ram:00068114  bne 0x0006812c
ram:00068116  mov 0x10aa3f4,r14
ram:0006811c  addi 0x40,r14,r15
ram:00068120  ld.bu 0x1c[r15],r13
ram:00068124  cmp r0,r13
ram:00068126  bne 0x0006812c
ram:00068128  jr 0x000682aa
ram:0006812c  LAB_ram_0006812c: mov 0x10aa3f4,r11
ram:00068132  addi 0x40,r11,r12
ram:00068136  st.b r0,0x1c[r12]
ram:0006813a  mov 0x10aa3f4,r17
ram:00068140  addi 0x40,r17,r10
ram:00068144  ld.bu 0x10[r10],r16
ram:00068148  cmp r0,r16
ram:0006814a  be 0x00068178
ram:0006814c  mov 0x10aa3f4,r14
ram:00068152  addi 0x40,r14,r15
ram:00068156  ld.w 0x18[r15],r6
ram:0006815a  jarl 0x00067d5e,lp
ram:0006815e  mov 0x10aa3f4,r12
ram:00068164  addi 0x40,r12,r13
ram:00068168  ld.w 0x14[r13],r6
ram:0006816c  mov 0x0,r7
ram:0006816e  mov 0x0,r8
ram:00068170  jarl 0x00039c00,lp
ram:00068174  jr 0x000682aa
ram:00068178  LAB_ram_00068178: mov 0x10aa3f4,r17
ram:0006817e  addi 0x40,r17,r10
ram:00068182  ld.w 0x4[r10],r11
ram:00068186  movhi 0x2,r0,r16
ram:0006818a  add r16,r11
ram:0006818c  mov 0x10aa3f4,r14
ram:00068192  addi 0x40,r14,r15
ram:00068196  mov 0x10aa3f4,r10
ram:0006819c  addi 0x40,r10,r12
ram:000681a0  ld.w 0xc[r12],r13
ram:000681a4  ld.w 0x0[r15],r17
ram:000681a8  add r17,r13
ram:000681aa  cmp r13,r11
ram:000681ac  bc 0x000681f0
ram:000681ae  mov 0x10aa3f4,r15
ram:000681b4  addi 0x40,r15,r16
ram:000681b8  mov 0x1,r14
ram:000681ba  st.b r14,0x10[r16]
ram:000681be  mov 0x10aa3f4,r12
ram:000681c4  addi 0x40,r12,r13
ram:000681c8  mov 0x10aa3f4,r17
ram:000681ce  addi 0x40,r17,r10
ram:000681d2  ld.w 0xc[r10],r11
ram:000681d6  ld.w 0x0[r13],r16
ram:000681da  add r16,r11
ram:000681dc  mov 0x10aa3f4,r14
ram:000681e2  addi 0x40,r14,r15
ram:000681e6  ld.w 0x4[r15],r13
ram:000681ea  mov r11,r9
ram:000681ec  sub r13,r9
ram:000681ee  br 0x000681f4
ram:000681f0  LAB_ram_000681f0: movhi 0x2,r0,r9
ram:000681f4  LAB_ram_000681f4: mov 0x10aa3f4,r11
ram:000681fa  addi 0x40,r11,r12
ram:000681fe  ld.w 0x4[r12],r17
ram:00068202  mov r17,r10
ram:00068204  shr 0x10,r10
ram:00068206  andi 0xfff,r10,r16
ram:0006820a  mov r16,r15
ram:0006820c  zxh r15
ram:0006820e  st.h r15,-0xf6e[r0]
ram:00068212  mov 0x10aa3f4,r12
ram:00068218  addi 0x40,r12,r13
ram:0006821c  ld.w 0x4[r13],r14
ram:00068220  andi 0xffff,r14,r14
ram:00068224  mov r14,r11
ram:00068226  zxh r11
ram:00068228  st.h r11,-0xf70[r0]
ram:0006822c  mov 0x10aa3f4,r17
ram:00068232  addi 0x40,r17,r10
ram:00068236  ld.w 0x8[r10],r15
ram:0006823a  mov r15,r16
ram:0006823c  shr 0x10,r16
ram:0006823e  andi 0xfff,r16,r14
ram:00068242  mov r14,r13
ram:00068244  zxh r13
ram:00068246  st.h r13,-0xf6a[r0]
ram:0006824a  mov 0x10aa3f4,r10
ram:00068250  addi 0x40,r10,r11
ram:00068254  ld.w 0x8[r11],r12
ram:00068258  andi 0xffff,r12,r12
ram:0006825c  mov r12,r17
ram:0006825e  zxh r17
ram:00068260  st.h r17,-0xf6c[r0]
ram:00068264  addi -0x1,r9,r16
ram:00068268  mov r16,r15
ram:0006826a  shr 0x1,r15
ram:0006826c  mov r15,r14
ram:0006826e  zxh r14
ram:00068270  st.h r14,-0xf3c[r0]
ram:00068274  mov 0x10aa3f4,r12
ram:0006827a  addi 0x40,r12,r13
ram:0006827e  ld.w 0x4[r13],r11
ram:00068282  add r9,r11
ram:00068284  st.w r11,0x4[r13]
ram:00068288  mov 0x10aa3f4,r17
ram:0006828e  addi 0x40,r17,r10
ram:00068292  ld.w 0x8[r10],r16
ram:00068296  add r9,r16
ram:00068298  st.w r16,0x8[r10]
ram:0006829c  movea 0x4004,r0,r15
ram:000682a0  st.h r15,-0xf2c[r0]
ram:000682a4  mov 0x3,r14
ram:000682a6  st.b r14,-0xf1c[r0]
ram:000682aa  LAB_ram_000682aa: ld.w 0x0[sp],lp
ram:000682ae  add 0x4,sp
ram:000682b0  jmp [lp]
*/
