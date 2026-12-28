// DMA3_NextBlock @ ram:000682b2  (430 bytes)

/* copy of DMA0_NextBlock (693d8), same code */

void DMA3_NextBlock(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e6 & 0x80) != 0) || (DAT_ram_010aa470 != '\0')) {
    DAT_ram_010aa470 = '\0';
    if (DAT_ram_010aa464 == '\0') {
      if (DAT_ram_010aa458 + 0x20000U < (uint)(DAT_ram_010aa460 + DAT_ram_010aa454)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_010aa464 = '\x01';
        iVar1 = (DAT_ram_010aa460 + DAT_ram_010aa454) - DAT_ram_010aa458;
      }
      DAT_ram_fffff09a = (ushort)((uint)DAT_ram_010aa458 >> 0x10) & 0xfff;
      DAT_ram_fffff098 = (undefined2)DAT_ram_010aa458;
      DAT_ram_fffff09e = (ushort)((uint)DAT_ram_010aa45c >> 0x10) & 0xfff;
      DAT_ram_fffff09c = (undefined2)DAT_ram_010aa45c;
      DAT_ram_fffff0c6 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_010aa458 = DAT_ram_010aa458 + iVar1;
      DAT_ram_010aa45c = DAT_ram_010aa45c + iVar1;
      DAT_ram_fffff0d6 = 0x4004;
      DAT_ram_fffff0e6 = 3;
    }
    else {
      DMA_Release(DAT_ram_010aa46c);
      cs_post_message(DAT_ram_010aa468,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000682b2  add -0x4,sp
ram:000682b4  st.w lp,0x0[sp]
ram:000682b8  ld.bu -0xf1a[r0],r16
ram:000682bc  andi 0x80,r16,r17
ram:000682c0  cmp r0,r17
ram:000682c2  bne 0x000682da
ram:000682c4  mov 0x10aa3f4,r14
ram:000682ca  addi 0x60,r14,r15
ram:000682ce  ld.bu 0x1c[r15],r13
ram:000682d2  cmp r0,r13
ram:000682d4  bne 0x000682da
ram:000682d6  jr 0x00068458
ram:000682da  LAB_ram_000682da: mov 0x10aa3f4,r11
ram:000682e0  addi 0x60,r11,r12
ram:000682e4  st.b r0,0x1c[r12]
ram:000682e8  mov 0x10aa3f4,r17
ram:000682ee  addi 0x60,r17,r10
ram:000682f2  ld.bu 0x10[r10],r16
ram:000682f6  cmp r0,r16
ram:000682f8  be 0x00068326
ram:000682fa  mov 0x10aa3f4,r14
ram:00068300  addi 0x60,r14,r15
ram:00068304  ld.w 0x18[r15],r6
ram:00068308  jarl 0x00067d5e,lp
ram:0006830c  mov 0x10aa3f4,r12
ram:00068312  addi 0x60,r12,r13
ram:00068316  ld.w 0x14[r13],r6
ram:0006831a  mov 0x0,r7
ram:0006831c  mov 0x0,r8
ram:0006831e  jarl 0x00039c00,lp
ram:00068322  jr 0x00068458
ram:00068326  LAB_ram_00068326: mov 0x10aa3f4,r17
ram:0006832c  addi 0x60,r17,r10
ram:00068330  ld.w 0x4[r10],r11
ram:00068334  movhi 0x2,r0,r16
ram:00068338  add r16,r11
ram:0006833a  mov 0x10aa3f4,r14
ram:00068340  addi 0x60,r14,r15
ram:00068344  mov 0x10aa3f4,r10
ram:0006834a  addi 0x60,r10,r12
ram:0006834e  ld.w 0xc[r12],r13
ram:00068352  ld.w 0x0[r15],r17
ram:00068356  add r17,r13
ram:00068358  cmp r13,r11
ram:0006835a  bc 0x0006839e
ram:0006835c  mov 0x10aa3f4,r15
ram:00068362  addi 0x60,r15,r16
ram:00068366  mov 0x1,r14
ram:00068368  st.b r14,0x10[r16]
ram:0006836c  mov 0x10aa3f4,r12
ram:00068372  addi 0x60,r12,r13
ram:00068376  mov 0x10aa3f4,r17
ram:0006837c  addi 0x60,r17,r10
ram:00068380  ld.w 0xc[r10],r11
ram:00068384  ld.w 0x0[r13],r16
ram:00068388  add r16,r11
ram:0006838a  mov 0x10aa3f4,r14
ram:00068390  addi 0x60,r14,r15
ram:00068394  ld.w 0x4[r15],r13
ram:00068398  mov r11,r9
ram:0006839a  sub r13,r9
ram:0006839c  br 0x000683a2
ram:0006839e  LAB_ram_0006839e: movhi 0x2,r0,r9
ram:000683a2  LAB_ram_000683a2: mov 0x10aa3f4,r11
ram:000683a8  addi 0x60,r11,r12
ram:000683ac  ld.w 0x4[r12],r17
ram:000683b0  mov r17,r10
ram:000683b2  shr 0x10,r10
ram:000683b4  andi 0xfff,r10,r16
ram:000683b8  mov r16,r15
ram:000683ba  zxh r15
ram:000683bc  st.h r15,-0xf66[r0]
ram:000683c0  mov 0x10aa3f4,r12
ram:000683c6  addi 0x60,r12,r13
ram:000683ca  ld.w 0x4[r13],r14
ram:000683ce  andi 0xffff,r14,r14
ram:000683d2  mov r14,r11
ram:000683d4  zxh r11
ram:000683d6  st.h r11,-0xf68[r0]
ram:000683da  mov 0x10aa3f4,r17
ram:000683e0  addi 0x60,r17,r10
ram:000683e4  ld.w 0x8[r10],r15
ram:000683e8  mov r15,r16
ram:000683ea  shr 0x10,r16
ram:000683ec  andi 0xfff,r16,r14
ram:000683f0  mov r14,r13
ram:000683f2  zxh r13
ram:000683f4  st.h r13,-0xf62[r0]
ram:000683f8  mov 0x10aa3f4,r10
ram:000683fe  addi 0x60,r10,r11
ram:00068402  ld.w 0x8[r11],r12
ram:00068406  andi 0xffff,r12,r12
ram:0006840a  mov r12,r17
ram:0006840c  zxh r17
ram:0006840e  st.h r17,-0xf64[r0]
ram:00068412  addi -0x1,r9,r16
ram:00068416  mov r16,r15
ram:00068418  shr 0x1,r15
ram:0006841a  mov r15,r14
ram:0006841c  zxh r14
ram:0006841e  st.h r14,-0xf3a[r0]
ram:00068422  mov 0x10aa3f4,r12
ram:00068428  addi 0x60,r12,r13
ram:0006842c  ld.w 0x4[r13],r11
ram:00068430  add r9,r11
ram:00068432  st.w r11,0x4[r13]
ram:00068436  mov 0x10aa3f4,r17
ram:0006843c  addi 0x60,r17,r10
ram:00068440  ld.w 0x8[r10],r16
ram:00068444  add r9,r16
ram:00068446  st.w r16,0x8[r10]
ram:0006844a  movea 0x4004,r0,r15
ram:0006844e  st.h r15,-0xf2a[r0]
ram:00068452  mov 0x3,r14
ram:00068454  st.b r14,-0xf1a[r0]
ram:00068458  LAB_ram_00068458: ld.w 0x0[sp],lp
ram:0006845c  add 0x4,sp
ram:0006845e  jmp [lp]
*/
