// FUN_ram_00016f90 @ ram:00016f90  (296 bytes)

undefined4 FUN_ram_00016f90(void)

{
  if ((DAT_ram_010462bb & 0xc) != 0) {
    if ((DAT_ram_0104596c & 1) != (DAT_ram_01045790 & 1)) {
      DAT_ram_0104630f = DAT_ram_0104630f | 0x20;
    }
    if (-(((int)(char)DAT_ram_0104596c << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045790 << 0x1e) >> 0x1f)) {
      DAT_ram_0104630f = DAT_ram_0104630f | 0x40;
    }
    if (-(((int)(char)DAT_ram_0104596c << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045790 << 0x18) >> 0x1f)) {
      DAT_ram_0104630f = DAT_ram_0104630f | 0x80;
    }
    FUN_ram_0000a558();
    if ((DAT_ram_0104596e != DAT_ram_01045792) || (DAT_ram_0104596d != DAT_ram_01045791)) {
      DAT_ram_01046310 = DAT_ram_01046310 | 1;
    }
    FUN_ram_0000a526();
  }
  DAT_ram_010462ca = DAT_ram_010462ca | 2;
  return 1;
}


/* ---- disassembly ----
ram:00016f90  add -0x8,sp
ram:00016f92  st.w lp,0x4[sp]
ram:00016f96  st.w r29,0x0[sp]
ram:00016f9a  mov r6,r29
ram:00016f9c  mov 0x10462ba,r16
ram:00016fa2  addi 0x1,r16,r17
ram:00016fa6  ld.bu 0x0[r17],r14
ram:00016faa  andi 0xc,r14,r15
ram:00016fae  cmp r0,r15
ram:00016fb0  be 0x00017094
ram:00016fb2  movhi 0x104,r0,r13
ram:00016fb6  ld.b 0x596c[r13],r13
ram:00016fba  andi 0x1,r13,r13
ram:00016fbe  mov 0x1045768,r11
ram:00016fc4  addi 0x20,r11,r12
ram:00016fc8  ld.b 0x8[r12],r10
ram:00016fcc  andi 0x1,r10,r10
ram:00016fd0  cmp r10,r13
ram:00016fd2  be 0x00016fe4
ram:00016fd4  mov 0x10462f9,r16
ram:00016fda  addi 0x16,r16,r17
ram:00016fde  mov r17,r15
ram:00016fe0  set1 0x5,0x0[r15]
ram:00016fe4  LAB_ram_00016fe4: movhi 0x104,r0,r14
ram:00016fe8  ld.b 0x596c[r14],r14
ram:00016fec  shl 0x1e,r14
ram:00016fee  shr 0x1f,r14
ram:00016ff0  mov 0x1045768,r12
ram:00016ff6  addi 0x20,r12,r13
ram:00016ffa  ld.b 0x8[r13],r11
ram:00016ffe  shl 0x1e,r11
ram:00017000  shr 0x1f,r11
ram:00017002  cmp r11,r14
ram:00017004  be 0x00017016
ram:00017006  mov 0x10462f9,r17
ram:0001700c  addi 0x16,r17,r10
ram:00017010  mov r10,r16
ram:00017012  set1 0x6,0x0[r16]
ram:00017016  LAB_ram_00017016: movhi 0x104,r0,r15
ram:0001701a  ld.b 0x596c[r15],r15
ram:0001701e  shl 0x18,r15
ram:00017020  shr 0x1f,r15
ram:00017022  mov 0x1045768,r13
ram:00017028  addi 0x20,r13,r14
ram:0001702c  ld.b 0x8[r14],r12
ram:00017030  shl 0x18,r12
ram:00017032  shr 0x1f,r12
ram:00017034  cmp r12,r15
ram:00017036  be 0x00017048
ram:00017038  mov 0x10462f9,r10
ram:0001703e  addi 0x16,r10,r11
ram:00017042  mov r11,r17
ram:00017044  set1 0x7,0x0[r17]
ram:00017048  LAB_ram_00017048: jarl 0x0000a558,lp
ram:0001704c  movhi 0x104,r0,r16
ram:00017050  ld.bu 0x596e[r16],r16
ram:00017054  mov 0x1045768,r14
ram:0001705a  addi 0x20,r14,r15
ram:0001705e  ld.bu 0xa[r15],r13
ram:00017062  cmp r13,r16
ram:00017064  bne 0x00017080
ram:00017066  movhi 0x104,r0,r12
ram:0001706a  ld.bu 0x596d[r12],r12
ram:0001706e  mov 0x1045768,r10
ram:00017074  addi 0x20,r10,r11
ram:00017078  ld.bu 0x9[r11],r17
ram:0001707c  cmp r17,r12
ram:0001707e  be 0x00017090
ram:00017080  LAB_ram_00017080: mov 0x10462f9,r15
ram:00017086  addi 0x17,r15,r16
ram:0001708a  mov r16,r14
ram:0001708c  set1 0x0,0x0[r14]
ram:00017090  LAB_ram_00017090: jarl 0x0000a526,lp
ram:00017094  LAB_ram_00017094: mov 0x10462c8,r12
ram:0001709a  addi 0x2,r12,r13
ram:0001709e  mov r13,r11
ram:000170a0  set1 0x1,0x0[r11]
ram:000170a4  mov r29,r6
ram:000170a6  mov r6,r29
ram:000170a8  mov 0x1,r11
ram:000170aa  mov r11,r10
ram:000170ac  ld.w 0x4[sp],lp
ram:000170b0  ld.w 0x0[sp],r29
ram:000170b4  add 0x8,sp
ram:000170b6  jmp [lp]
*/
