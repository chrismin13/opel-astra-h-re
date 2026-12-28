// FUN_ram_00014efc @ ram:00014efc  (280 bytes)

undefined4 FUN_ram_00014efc(void)

{
  if ((DAT_ram_010462ba & 0xc) != 0) {
    if (DAT_ram_01045732 != DAT_ram_01045772) {
      DAT_ram_010462fc = DAT_ram_010462fc | 0x10;
    }
    if (-(((int)DAT_ram_01045733 << 0x18) >> 0x1f) != -(((int)DAT_ram_01045773 << 0x18) >> 0x1f)) {
      DAT_ram_010462fc = DAT_ram_010462fc | 0x20;
    }
    if (-(((int)DAT_ram_01045734 << 0x1e) >> 0x1f) != -(((int)DAT_ram_01045774 << 0x1e) >> 0x1f)) {
      DAT_ram_010462fc = DAT_ram_010462fc | 0x40;
    }
    if (-(((int)DAT_ram_01045734 << 0x1c) >> 0x1f) != -(((int)DAT_ram_01045774 << 0x1c) >> 0x1f)) {
      DAT_ram_010462fc = DAT_ram_010462fc | 0x80;
    }
    FUN_ram_0000a558();
    if ((DAT_ram_01045737 != DAT_ram_01045777) || (DAT_ram_01045736 != DAT_ram_01045776)) {
      DAT_ram_010462fd = DAT_ram_010462fd | 1;
    }
    FUN_ram_0000a526();
  }
  return 1;
}


/* ---- disassembly ----
ram:00014efc  add -0x8,sp
ram:00014efe  st.w lp,0x4[sp]
ram:00014f02  st.w r29,0x0[sp]
ram:00014f06  mov r6,r29
ram:00014f08  movhi 0x104,r0,r16
ram:00014f0c  ld.bu 0x62ba[r16],r16
ram:00014f10  andi 0xc,r16,r17
ram:00014f14  cmp r0,r17
ram:00014f16  be 0x00015000
ram:00014f18  movhi 0x104,r0,r15
ram:00014f1c  ld.bu 0x5732[r15],r15
ram:00014f20  movhi 0x104,r0,r14
ram:00014f24  ld.bu 0x5772[r14],r14
ram:00014f28  cmp r14,r15
ram:00014f2a  be 0x00014f3c
ram:00014f2c  mov 0x10462f9,r12
ram:00014f32  addi 0x3,r12,r13
ram:00014f36  mov r13,r11
ram:00014f38  set1 0x4,0x0[r11]
ram:00014f3c  LAB_ram_00014f3c: movhi 0x104,r0,r10
ram:00014f40  ld.b 0x5733[r10],r10
ram:00014f44  shl 0x18,r10
ram:00014f46  shr 0x1f,r10
ram:00014f48  movhi 0x104,r0,r17
ram:00014f4c  ld.b 0x5773[r17],r17
ram:00014f50  shl 0x18,r17
ram:00014f52  shr 0x1f,r17
ram:00014f54  cmp r17,r10
ram:00014f56  be 0x00014f68
ram:00014f58  mov 0x10462f9,r15
ram:00014f5e  addi 0x3,r15,r16
ram:00014f62  mov r16,r14
ram:00014f64  set1 0x5,0x0[r14]
ram:00014f68  LAB_ram_00014f68: movhi 0x104,r0,r13
ram:00014f6c  ld.b 0x5734[r13],r13
ram:00014f70  shl 0x1e,r13
ram:00014f72  shr 0x1f,r13
ram:00014f74  movhi 0x104,r0,r12
ram:00014f78  ld.b 0x5774[r12],r12
ram:00014f7c  shl 0x1e,r12
ram:00014f7e  shr 0x1f,r12
ram:00014f80  cmp r12,r13
ram:00014f82  be 0x00014f94
ram:00014f84  mov 0x10462f9,r10
ram:00014f8a  addi 0x3,r10,r11
ram:00014f8e  mov r11,r17
ram:00014f90  set1 0x6,0x0[r17]
ram:00014f94  LAB_ram_00014f94: movhi 0x104,r0,r16
ram:00014f98  ld.b 0x5734[r16],r16
ram:00014f9c  shl 0x1c,r16
ram:00014f9e  shr 0x1f,r16
ram:00014fa0  movhi 0x104,r0,r15
ram:00014fa4  ld.b 0x5774[r15],r15
ram:00014fa8  shl 0x1c,r15
ram:00014faa  shr 0x1f,r15
ram:00014fac  cmp r15,r16
ram:00014fae  be 0x00014fc0
ram:00014fb0  mov 0x10462f9,r13
ram:00014fb6  addi 0x3,r13,r14
ram:00014fba  mov r14,r12
ram:00014fbc  set1 0x7,0x0[r12]
ram:00014fc0  LAB_ram_00014fc0: jarl 0x0000a558,lp
ram:00014fc4  movhi 0x104,r0,r11
ram:00014fc8  ld.bu 0x5737[r11],r11
ram:00014fcc  movhi 0x104,r0,r10
ram:00014fd0  ld.bu 0x5777[r10],r10
ram:00014fd4  cmp r10,r11
ram:00014fd6  bne 0x00014fec
ram:00014fd8  movhi 0x104,r0,r17
ram:00014fdc  ld.bu 0x5736[r17],r17
ram:00014fe0  movhi 0x104,r0,r16
ram:00014fe4  ld.bu 0x5776[r16],r16
ram:00014fe8  cmp r16,r17
ram:00014fea  be 0x00014ffc
ram:00014fec  LAB_ram_00014fec: mov 0x10462f9,r14
ram:00014ff2  addi 0x4,r14,r15
ram:00014ff6  mov r15,r13
ram:00014ff8  set1 0x0,0x0[r13]
ram:00014ffc  LAB_ram_00014ffc: jarl 0x0000a526,lp
ram:00015000  LAB_ram_00015000: mov r29,r6
ram:00015002  mov r6,r29
ram:00015004  mov 0x1,r11
ram:00015006  mov r11,r10
ram:00015008  ld.w 0x4[sp],lp
ram:0001500c  ld.w 0x0[sp],r29
ram:00015010  add 0x8,sp
ram:00015012  jmp [lp]
*/
