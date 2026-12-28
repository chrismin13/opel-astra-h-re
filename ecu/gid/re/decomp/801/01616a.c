// FUN_ram_0001616a @ ram:0001616a  (602 bytes)

undefined4 FUN_ram_0001616a(void)

{
  if ((DAT_ram_010462bb & 0xc) != 0) {
    if (-(((int)DAT_ram_0104592c << 0x1e) >> 0x1f) != -(((int)DAT_ram_01045790 << 0x1e) >> 0x1f)) {
      DAT_ram_01046308 = DAT_ram_01046308 | 4;
    }
    if (-(((int)DAT_ram_0104592c << 0x1c) >> 0x1f) != -(((int)DAT_ram_01045790 << 0x1c) >> 0x1f)) {
      DAT_ram_01046308 = DAT_ram_01046308 | 8;
    }
    if (-(((int)DAT_ram_0104592c << 0x1b) >> 0x1f) != -(((int)DAT_ram_01045790 << 0x1b) >> 0x1f)) {
      DAT_ram_01046308 = DAT_ram_01046308 | 0x10;
    }
    if (-(((int)DAT_ram_0104592c << 0x18) >> 0x1f) != -(((int)DAT_ram_01045790 << 0x18) >> 0x1f)) {
      DAT_ram_01046308 = DAT_ram_01046308 | 0x20;
    }
    FUN_ram_0000a558();
    if ((DAT_ram_0104592e != DAT_ram_01045792) || ((DAT_ram_0104592d & 3) != (DAT_ram_01045791 & 3))
       ) {
      DAT_ram_01046308 = DAT_ram_01046308 | 0x40;
    }
    FUN_ram_0000a526();
    if (-(((int)(char)DAT_ram_0104592d << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045791 << 0x1d) >> 0x1f)) {
      DAT_ram_01046308 = DAT_ram_01046308 | 0x80;
    }
    if (-(((int)(char)DAT_ram_0104592d << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045791 << 0x1c) >> 0x1f)) {
      DAT_ram_01046309 = DAT_ram_01046309 | 1;
    }
    if (-(((int)(char)DAT_ram_0104592d << 0x1b) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045791 << 0x1b) >> 0x1f)) {
      DAT_ram_01046309 = DAT_ram_01046309 | 2;
    }
    if ((DAT_ram_0104592f & 3) != (DAT_ram_01045793 & 3)) {
      DAT_ram_01046309 = DAT_ram_01046309 | 4;
    }
    if (-(((int)(char)DAT_ram_0104592f << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045793 << 0x1d) >> 0x1f)) {
      DAT_ram_01046309 = DAT_ram_01046309 | 8;
    }
  }
  DAT_ram_010462c8 = DAT_ram_010462c8 | 0x40;
  return 1;
}


/* ---- disassembly ----
ram:0001616a  add -0x8,sp
ram:0001616c  st.w lp,0x4[sp]
ram:00016170  st.w r29,0x0[sp]
ram:00016174  mov r6,r29
ram:00016176  mov 0x10462ba,r16
ram:0001617c  addi 0x1,r16,r17
ram:00016180  ld.bu 0x0[r17],r14
ram:00016184  andi 0xc,r14,r15
ram:00016188  cmp r0,r15
ram:0001618a  bne 0x00016190
ram:0001618c  jr 0x000163a6
ram:00016190  LAB_ram_00016190: movhi 0x104,r0,r13
ram:00016194  ld.b 0x592c[r13],r13
ram:00016198  shl 0x1e,r13
ram:0001619a  shr 0x1f,r13
ram:0001619c  mov 0x1045768,r11
ram:000161a2  addi 0x20,r11,r12
ram:000161a6  ld.b 0x8[r12],r10
ram:000161aa  shl 0x1e,r10
ram:000161ac  shr 0x1f,r10
ram:000161ae  cmp r10,r13
ram:000161b0  be 0x000161c2
ram:000161b2  mov 0x10462f9,r16
ram:000161b8  addi 0xf,r16,r17
ram:000161bc  mov r17,r15
ram:000161be  set1 0x2,0x0[r15]
ram:000161c2  LAB_ram_000161c2: movhi 0x104,r0,r14
ram:000161c6  ld.b 0x592c[r14],r14
ram:000161ca  shl 0x1c,r14
ram:000161cc  shr 0x1f,r14
ram:000161ce  mov 0x1045768,r12
ram:000161d4  addi 0x20,r12,r13
ram:000161d8  ld.b 0x8[r13],r11
ram:000161dc  shl 0x1c,r11
ram:000161de  shr 0x1f,r11
ram:000161e0  cmp r11,r14
ram:000161e2  be 0x000161f4
ram:000161e4  mov 0x10462f9,r17
ram:000161ea  addi 0xf,r17,r10
ram:000161ee  mov r10,r16
ram:000161f0  set1 0x3,0x0[r16]
ram:000161f4  LAB_ram_000161f4: movhi 0x104,r0,r15
ram:000161f8  ld.b 0x592c[r15],r15
ram:000161fc  shl 0x1b,r15
ram:000161fe  shr 0x1f,r15
ram:00016200  mov 0x1045768,r13
ram:00016206  addi 0x20,r13,r14
ram:0001620a  ld.b 0x8[r14],r12
ram:0001620e  shl 0x1b,r12
ram:00016210  shr 0x1f,r12
ram:00016212  cmp r12,r15
ram:00016214  be 0x00016226
ram:00016216  mov 0x10462f9,r10
ram:0001621c  addi 0xf,r10,r11
ram:00016220  mov r11,r17
ram:00016222  set1 0x4,0x0[r17]
ram:00016226  LAB_ram_00016226: movhi 0x104,r0,r16
ram:0001622a  ld.b 0x592c[r16],r16
ram:0001622e  shl 0x18,r16
ram:00016230  shr 0x1f,r16
ram:00016232  mov 0x1045768,r14
ram:00016238  addi 0x20,r14,r15
ram:0001623c  ld.b 0x8[r15],r13
ram:00016240  shl 0x18,r13
ram:00016242  shr 0x1f,r13
ram:00016244  cmp r13,r16
ram:00016246  be 0x00016258
ram:00016248  mov 0x10462f9,r11
ram:0001624e  addi 0xf,r11,r12
ram:00016252  mov r12,r10
ram:00016254  set1 0x5,0x0[r10]
ram:00016258  LAB_ram_00016258: jarl 0x0000a558,lp
ram:0001625c  movhi 0x104,r0,r17
ram:00016260  ld.bu 0x592e[r17],r17
ram:00016264  mov 0x1045768,r15
ram:0001626a  addi 0x20,r15,r16
ram:0001626e  ld.bu 0xa[r16],r14
ram:00016272  cmp r14,r17
ram:00016274  bne 0x00016298
ram:00016276  movhi 0x104,r0,r13
ram:0001627a  ld.b 0x592d[r13],r13
ram:0001627e  andi 0x3,r13,r13
ram:00016282  mov 0x1045768,r11
ram:00016288  addi 0x20,r11,r12
ram:0001628c  ld.b 0x9[r12],r10
ram:00016290  andi 0x3,r10,r10
ram:00016294  cmp r10,r13
ram:00016296  be 0x000162a8
ram:00016298  LAB_ram_00016298: mov 0x10462f9,r16
ram:0001629e  addi 0xf,r16,r17
ram:000162a2  mov r17,r15
ram:000162a4  set1 0x6,0x0[r15]
ram:000162a8  LAB_ram_000162a8: jarl 0x0000a526,lp
ram:000162ac  movhi 0x104,r0,r14
ram:000162b0  ld.b 0x592d[r14],r14
ram:000162b4  shl 0x1d,r14
ram:000162b6  shr 0x1f,r14
ram:000162b8  mov 0x1045768,r12
ram:000162be  addi 0x20,r12,r13
ram:000162c2  ld.b 0x9[r13],r11
ram:000162c6  shl 0x1d,r11
ram:000162c8  shr 0x1f,r11
ram:000162ca  cmp r11,r14
ram:000162cc  be 0x000162de
ram:000162ce  mov 0x10462f9,r17
ram:000162d4  addi 0xf,r17,r10
ram:000162d8  mov r10,r16
ram:000162da  set1 0x7,0x0[r16]
ram:000162de  LAB_ram_000162de: movhi 0x104,r0,r15
ram:000162e2  ld.b 0x592d[r15],r15
ram:000162e6  shl 0x1c,r15
ram:000162e8  shr 0x1f,r15
ram:000162ea  mov 0x1045768,r13
ram:000162f0  addi 0x20,r13,r14
ram:000162f4  ld.b 0x9[r14],r12
ram:000162f8  shl 0x1c,r12
ram:000162fa  shr 0x1f,r12
ram:000162fc  cmp r12,r15
ram:000162fe  be 0x00016310
ram:00016300  mov 0x10462f9,r10
ram:00016306  addi 0x10,r10,r11
ram:0001630a  mov r11,r17
ram:0001630c  set1 0x0,0x0[r17]
ram:00016310  LAB_ram_00016310: movhi 0x104,r0,r16
ram:00016314  ld.b 0x592d[r16],r16
ram:00016318  shl 0x1b,r16
ram:0001631a  shr 0x1f,r16
ram:0001631c  mov 0x1045768,r14
ram:00016322  addi 0x20,r14,r15
ram:00016326  ld.b 0x9[r15],r13
ram:0001632a  shl 0x1b,r13
ram:0001632c  shr 0x1f,r13
ram:0001632e  cmp r13,r16
ram:00016330  be 0x00016342
ram:00016332  mov 0x10462f9,r11
ram:00016338  addi 0x10,r11,r12
ram:0001633c  mov r12,r10
ram:0001633e  set1 0x1,0x0[r10]
ram:00016342  LAB_ram_00016342: movhi 0x104,r0,r17
ram:00016346  ld.b 0x592f[r17],r17
ram:0001634a  andi 0x3,r17,r17
ram:0001634e  mov 0x1045768,r15
ram:00016354  addi 0x20,r15,r16
ram:00016358  ld.b 0xb[r16],r14
ram:0001635c  andi 0x3,r14,r14
ram:00016360  cmp r14,r17
ram:00016362  be 0x00016374
ram:00016364  mov 0x10462f9,r12
ram:0001636a  addi 0x10,r12,r13
ram:0001636e  mov r13,r11
ram:00016370  set1 0x2,0x0[r11]
ram:00016374  LAB_ram_00016374: movhi 0x104,r0,r10
ram:00016378  ld.b 0x592f[r10],r10
ram:0001637c  shl 0x1d,r10
ram:0001637e  shr 0x1f,r10
ram:00016380  mov 0x1045768,r16
ram:00016386  addi 0x20,r16,r17
ram:0001638a  ld.b 0xb[r17],r15
ram:0001638e  shl 0x1d,r15
ram:00016390  shr 0x1f,r15
ram:00016392  cmp r15,r10
ram:00016394  be 0x000163a6
ram:00016396  mov 0x10462f9,r13
ram:0001639c  addi 0x10,r13,r14
ram:000163a0  mov r14,r12
ram:000163a2  set1 0x3,0x0[r12]
ram:000163a6  LAB_ram_000163a6: mov 0x10462c8,r11
ram:000163ac  set1 0x6,0x0[r11]
ram:000163b0  mov r29,r6
ram:000163b2  mov r6,r29
ram:000163b4  mov 0x1,r11
ram:000163b6  mov r11,r10
ram:000163b8  ld.w 0x4[sp],lp
ram:000163bc  ld.w 0x0[sp],r29
ram:000163c0  add 0x8,sp
ram:000163c2  jmp [lp]
*/
