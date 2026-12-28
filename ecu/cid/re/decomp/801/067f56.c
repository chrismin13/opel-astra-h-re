// DMA1_NextBlock @ ram:00067f56  (430 bytes)

/* copy of DMA0_NextBlock (693d8), same code */

void DMA1_NextBlock(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e2 & 0x80) != 0) || (DAT_ram_010aa430 != '\0')) {
    DAT_ram_010aa430 = '\0';
    if (DAT_ram_010aa424 == '\0') {
      if (DAT_ram_010aa418 + 0x20000U < (uint)(DAT_ram_010aa420 + DAT_ram_010aa414)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_010aa424 = '\x01';
        iVar1 = (DAT_ram_010aa420 + DAT_ram_010aa414) - DAT_ram_010aa418;
      }
      DAT_ram_fffff08a = (ushort)((uint)DAT_ram_010aa418 >> 0x10) & 0xfff;
      DAT_ram_fffff088 = (undefined2)DAT_ram_010aa418;
      DAT_ram_fffff08e = (ushort)((uint)DAT_ram_010aa41c >> 0x10) & 0xfff;
      DAT_ram_fffff08c = (undefined2)DAT_ram_010aa41c;
      DAT_ram_fffff0c2 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_010aa418 = DAT_ram_010aa418 + iVar1;
      DAT_ram_010aa41c = DAT_ram_010aa41c + iVar1;
      DAT_ram_fffff0d2 = 0x4004;
      DAT_ram_fffff0e2 = 3;
    }
    else {
      DMA_Release(DAT_ram_010aa42c);
      cs_post_message(DAT_ram_010aa428,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00067f56  add -0x4,sp
ram:00067f58  st.w lp,0x0[sp]
ram:00067f5c  ld.bu -0xf1e[r0],r16
ram:00067f60  andi 0x80,r16,r17
ram:00067f64  cmp r0,r17
ram:00067f66  bne 0x00067f7e
ram:00067f68  mov 0x10aa3f4,r14
ram:00067f6e  addi 0x20,r14,r15
ram:00067f72  ld.bu 0x1c[r15],r13
ram:00067f76  cmp r0,r13
ram:00067f78  bne 0x00067f7e
ram:00067f7a  jr 0x000680fc
ram:00067f7e  LAB_ram_00067f7e: mov 0x10aa3f4,r11
ram:00067f84  addi 0x20,r11,r12
ram:00067f88  st.b r0,0x1c[r12]
ram:00067f8c  mov 0x10aa3f4,r17
ram:00067f92  addi 0x20,r17,r10
ram:00067f96  ld.bu 0x10[r10],r16
ram:00067f9a  cmp r0,r16
ram:00067f9c  be 0x00067fca
ram:00067f9e  mov 0x10aa3f4,r14
ram:00067fa4  addi 0x20,r14,r15
ram:00067fa8  ld.w 0x18[r15],r6
ram:00067fac  jarl 0x00067d5e,lp
ram:00067fb0  mov 0x10aa3f4,r12
ram:00067fb6  addi 0x20,r12,r13
ram:00067fba  ld.w 0x14[r13],r6
ram:00067fbe  mov 0x0,r7
ram:00067fc0  mov 0x0,r8
ram:00067fc2  jarl 0x00039c00,lp
ram:00067fc6  jr 0x000680fc
ram:00067fca  LAB_ram_00067fca: mov 0x10aa3f4,r17
ram:00067fd0  addi 0x20,r17,r10
ram:00067fd4  ld.w 0x4[r10],r11
ram:00067fd8  movhi 0x2,r0,r16
ram:00067fdc  add r16,r11
ram:00067fde  mov 0x10aa3f4,r14
ram:00067fe4  addi 0x20,r14,r15
ram:00067fe8  mov 0x10aa3f4,r10
ram:00067fee  addi 0x20,r10,r12
ram:00067ff2  ld.w 0xc[r12],r13
ram:00067ff6  ld.w 0x0[r15],r17
ram:00067ffa  add r17,r13
ram:00067ffc  cmp r13,r11
ram:00067ffe  bc 0x00068042
ram:00068000  mov 0x10aa3f4,r15
ram:00068006  addi 0x20,r15,r16
ram:0006800a  mov 0x1,r14
ram:0006800c  st.b r14,0x10[r16]
ram:00068010  mov 0x10aa3f4,r12
ram:00068016  addi 0x20,r12,r13
ram:0006801a  mov 0x10aa3f4,r17
ram:00068020  addi 0x20,r17,r10
ram:00068024  ld.w 0xc[r10],r11
ram:00068028  ld.w 0x0[r13],r16
ram:0006802c  add r16,r11
ram:0006802e  mov 0x10aa3f4,r14
ram:00068034  addi 0x20,r14,r15
ram:00068038  ld.w 0x4[r15],r13
ram:0006803c  mov r11,r9
ram:0006803e  sub r13,r9
ram:00068040  br 0x00068046
ram:00068042  LAB_ram_00068042: movhi 0x2,r0,r9
ram:00068046  LAB_ram_00068046: mov 0x10aa3f4,r11
ram:0006804c  addi 0x20,r11,r12
ram:00068050  ld.w 0x4[r12],r17
ram:00068054  mov r17,r10
ram:00068056  shr 0x10,r10
ram:00068058  andi 0xfff,r10,r16
ram:0006805c  mov r16,r15
ram:0006805e  zxh r15
ram:00068060  st.h r15,-0xf76[r0]
ram:00068064  mov 0x10aa3f4,r12
ram:0006806a  addi 0x20,r12,r13
ram:0006806e  ld.w 0x4[r13],r14
ram:00068072  andi 0xffff,r14,r14
ram:00068076  mov r14,r11
ram:00068078  zxh r11
ram:0006807a  st.h r11,-0xf78[r0]
ram:0006807e  mov 0x10aa3f4,r17
ram:00068084  addi 0x20,r17,r10
ram:00068088  ld.w 0x8[r10],r15
ram:0006808c  mov r15,r16
ram:0006808e  shr 0x10,r16
ram:00068090  andi 0xfff,r16,r14
ram:00068094  mov r14,r13
ram:00068096  zxh r13
ram:00068098  st.h r13,-0xf72[r0]
ram:0006809c  mov 0x10aa3f4,r10
ram:000680a2  addi 0x20,r10,r11
ram:000680a6  ld.w 0x8[r11],r12
ram:000680aa  andi 0xffff,r12,r12
ram:000680ae  mov r12,r17
ram:000680b0  zxh r17
ram:000680b2  st.h r17,-0xf74[r0]
ram:000680b6  addi -0x1,r9,r16
ram:000680ba  mov r16,r15
ram:000680bc  shr 0x1,r15
ram:000680be  mov r15,r14
ram:000680c0  zxh r14
ram:000680c2  st.h r14,-0xf3e[r0]
ram:000680c6  mov 0x10aa3f4,r12
ram:000680cc  addi 0x20,r12,r13
ram:000680d0  ld.w 0x4[r13],r11
ram:000680d4  add r9,r11
ram:000680d6  st.w r11,0x4[r13]
ram:000680da  mov 0x10aa3f4,r17
ram:000680e0  addi 0x20,r17,r10
ram:000680e4  ld.w 0x8[r10],r16
ram:000680e8  add r9,r16
ram:000680ea  st.w r16,0x8[r10]
ram:000680ee  movea 0x4004,r0,r15
ram:000680f2  st.h r15,-0xf2e[r0]
ram:000680f6  mov 0x3,r14
ram:000680f8  st.b r14,-0xf1e[r0]
ram:000680fc  LAB_ram_000680fc: ld.w 0x0[sp],lp
ram:00068100  add 0x4,sp
ram:00068102  jmp [lp]
*/
