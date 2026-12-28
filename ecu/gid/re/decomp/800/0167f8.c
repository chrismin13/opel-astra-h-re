// FUN_ram_000167f8 @ ram:000167f8  (450 bytes)

undefined4 FUN_ram_000167f8(void)

{
  if ((DAT_ram_0104598f & 0xc) != 0) {
    if ((DAT_ram_0104501a & 3) != (DAT_ram_01044e6a & 3)) {
      DAT_ram_010459df = DAT_ram_010459df | 0x80;
    }
    FUN_ram_0000a558();
    if ((DAT_ram_0104501c != DAT_ram_01044e6c) || (DAT_ram_0104501b != DAT_ram_01044e6b)) {
      DAT_ram_010459e0 = DAT_ram_010459e0 | 1;
    }
    FUN_ram_0000a526();
    if ((DAT_ram_0104501e & 1) != (DAT_ram_01044e6e & 1)) {
      DAT_ram_010459e0 = DAT_ram_010459e0 | 2;
    }
    if (-(((int)(char)DAT_ram_0104501e << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e6e << 0x1e) >> 0x1f)) {
      DAT_ram_010459e0 = DAT_ram_010459e0 | 4;
    }
    if (-(((int)(char)DAT_ram_0104501e << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e6e << 0x1d) >> 0x1f)) {
      DAT_ram_010459e0 = DAT_ram_010459e0 | 8;
    }
    if (-(((int)(char)DAT_ram_0104501e << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e6e << 0x1c) >> 0x1f)) {
      DAT_ram_010459e0 = DAT_ram_010459e0 | 0x10;
    }
    if (-(((int)(char)DAT_ram_0104501e << 0x1b) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e6e << 0x1b) >> 0x1f)) {
      DAT_ram_010459e0 = DAT_ram_010459e0 | 0x20;
    }
  }
  DAT_ram_0104599d = DAT_ram_0104599d | 4;
  return 1;
}


/* ---- disassembly ----
ram:000167f8  add -0x8,sp
ram:000167fa  st.w lp,0x4[sp]
ram:000167fe  st.w r29,0x0[sp]
ram:00016802  mov r6,r29
ram:00016804  mov 0x104598e,r16
ram:0001680a  addi 0x1,r16,r17
ram:0001680e  ld.bu 0x0[r17],r14
ram:00016812  andi 0xc,r14,r15
ram:00016816  cmp r0,r15
ram:00016818  bne 0x0001681e
ram:0001681a  jr 0x00016996
ram:0001681e  LAB_ram_0001681e: movhi 0x104,r0,r13
ram:00016822  ld.b 0x501a[r13],r13
ram:00016826  andi 0x3,r13,r13
ram:0001682a  mov 0x1044e40,r11
ram:00016830  addi 0x20,r11,r12
ram:00016834  ld.b 0xa[r12],r10
ram:00016838  andi 0x3,r10,r10
ram:0001683c  cmp r10,r13
ram:0001683e  be 0x00016850
ram:00016840  mov 0x10459cd,r16
ram:00016846  addi 0x12,r16,r17
ram:0001684a  mov r17,r15
ram:0001684c  set1 0x7,0x0[r15]
ram:00016850  LAB_ram_00016850: jarl 0x0000a558,lp
ram:00016854  movhi 0x104,r0,r14
ram:00016858  ld.bu 0x501c[r14],r14
ram:0001685c  mov 0x1044e40,r12
ram:00016862  addi 0x20,r12,r13
ram:00016866  ld.bu 0xc[r13],r11
ram:0001686a  cmp r11,r14
ram:0001686c  bne 0x00016888
ram:0001686e  movhi 0x104,r0,r10
ram:00016872  ld.bu 0x501b[r10],r10
ram:00016876  mov 0x1044e40,r16
ram:0001687c  addi 0x20,r16,r17
ram:00016880  ld.bu 0xb[r17],r15
ram:00016884  cmp r15,r10
ram:00016886  be 0x00016898
ram:00016888  LAB_ram_00016888: mov 0x10459cd,r13
ram:0001688e  addi 0x13,r13,r14
ram:00016892  mov r14,r12
ram:00016894  set1 0x0,0x0[r12]
ram:00016898  LAB_ram_00016898: jarl 0x0000a526,lp
ram:0001689c  movhi 0x104,r0,r11
ram:000168a0  ld.b 0x501e[r11],r11
ram:000168a4  andi 0x1,r11,r11
ram:000168a8  mov 0x1044e40,r17
ram:000168ae  addi 0x20,r17,r10
ram:000168b2  ld.b 0xe[r10],r16
ram:000168b6  andi 0x1,r16,r16
ram:000168ba  cmp r16,r11
ram:000168bc  be 0x000168ce
ram:000168be  mov 0x10459cd,r14
ram:000168c4  addi 0x13,r14,r15
ram:000168c8  mov r15,r13
ram:000168ca  set1 0x1,0x0[r13]
ram:000168ce  LAB_ram_000168ce: movhi 0x104,r0,r12
ram:000168d2  ld.b 0x501e[r12],r12
ram:000168d6  shl 0x1e,r12
ram:000168d8  shr 0x1f,r12
ram:000168da  mov 0x1044e40,r10
ram:000168e0  addi 0x20,r10,r11
ram:000168e4  ld.b 0xe[r11],r17
ram:000168e8  shl 0x1e,r17
ram:000168ea  shr 0x1f,r17
ram:000168ec  cmp r17,r12
ram:000168ee  be 0x00016900
ram:000168f0  mov 0x10459cd,r15
ram:000168f6  addi 0x13,r15,r16
ram:000168fa  mov r16,r14
ram:000168fc  set1 0x2,0x0[r14]
ram:00016900  LAB_ram_00016900: movhi 0x104,r0,r13
ram:00016904  ld.b 0x501e[r13],r13
ram:00016908  shl 0x1d,r13
ram:0001690a  shr 0x1f,r13
ram:0001690c  mov 0x1044e40,r11
ram:00016912  addi 0x20,r11,r12
ram:00016916  ld.b 0xe[r12],r10
ram:0001691a  shl 0x1d,r10
ram:0001691c  shr 0x1f,r10
ram:0001691e  cmp r10,r13
ram:00016920  be 0x00016932
ram:00016922  mov 0x10459cd,r16
ram:00016928  addi 0x13,r16,r17
ram:0001692c  mov r17,r15
ram:0001692e  set1 0x3,0x0[r15]
ram:00016932  LAB_ram_00016932: movhi 0x104,r0,r14
ram:00016936  ld.b 0x501e[r14],r14
ram:0001693a  shl 0x1c,r14
ram:0001693c  shr 0x1f,r14
ram:0001693e  mov 0x1044e40,r12
ram:00016944  addi 0x20,r12,r13
ram:00016948  ld.b 0xe[r13],r11
ram:0001694c  shl 0x1c,r11
ram:0001694e  shr 0x1f,r11
ram:00016950  cmp r11,r14
ram:00016952  be 0x00016964
ram:00016954  mov 0x10459cd,r17
ram:0001695a  addi 0x13,r17,r10
ram:0001695e  mov r10,r16
ram:00016960  set1 0x4,0x0[r16]
ram:00016964  LAB_ram_00016964: movhi 0x104,r0,r15
ram:00016968  ld.b 0x501e[r15],r15
ram:0001696c  shl 0x1b,r15
ram:0001696e  shr 0x1f,r15
ram:00016970  mov 0x1044e40,r13
ram:00016976  addi 0x20,r13,r14
ram:0001697a  ld.b 0xe[r14],r12
ram:0001697e  shl 0x1b,r12
ram:00016980  shr 0x1f,r12
ram:00016982  cmp r12,r15
ram:00016984  be 0x00016996
ram:00016986  mov 0x10459cd,r10
ram:0001698c  addi 0x13,r10,r11
ram:00016990  mov r11,r17
ram:00016992  set1 0x5,0x0[r17]
ram:00016996  LAB_ram_00016996: mov 0x104599c,r15
ram:0001699c  addi 0x1,r15,r16
ram:000169a0  mov r16,r14
ram:000169a2  set1 0x2,0x0[r14]
ram:000169a6  mov r29,r6
ram:000169a8  mov r6,r29
ram:000169aa  mov 0x1,r11
ram:000169ac  mov r11,r10
ram:000169ae  ld.w 0x4[sp],lp
ram:000169b2  ld.w 0x0[sp],r29
ram:000169b6  add 0x8,sp
ram:000169b8  jmp [lp]
*/
