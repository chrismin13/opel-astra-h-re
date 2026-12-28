// FUN_ram_0001726e @ ram:0001726e  (426 bytes)

undefined4 FUN_ram_0001726e(void)

{
  if ((DAT_ram_0104598f & 0xc) != 0) {
    if ((DAT_ram_01045050 & 1) != (DAT_ram_01044e68 & 1)) {
      DAT_ram_010459e5 = DAT_ram_010459e5 | 1;
    }
    if (-(((int)(char)DAT_ram_01045050 << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x1e) >> 0x1f)) {
      DAT_ram_010459e5 = DAT_ram_010459e5 | 2;
    }
    if (-(((int)(char)DAT_ram_01045050 << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x1d) >> 0x1f)) {
      DAT_ram_010459e5 = DAT_ram_010459e5 | 4;
    }
    if (-(((int)(char)DAT_ram_01045050 << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x1c) >> 0x1f)) {
      DAT_ram_010459e5 = DAT_ram_010459e5 | 8;
    }
    FUN_ram_0000a558();
    if ((DAT_ram_01045052 != DAT_ram_01044e6a) || (DAT_ram_01045051 != DAT_ram_01044e69)) {
      DAT_ram_010459e5 = DAT_ram_010459e5 | 0x10;
    }
    FUN_ram_0000a526();
    FUN_ram_0000a558();
    if ((DAT_ram_01045054 != DAT_ram_01044e6c) || (DAT_ram_01045053 != DAT_ram_01044e6b)) {
      DAT_ram_010459e5 = DAT_ram_010459e5 | 0x20;
    }
    FUN_ram_0000a526();
  }
  DAT_ram_0104599e = DAT_ram_0104599e | 0x10;
  return 1;
}


/* ---- disassembly ----
ram:0001726e  add -0x8,sp
ram:00017270  st.w lp,0x4[sp]
ram:00017274  st.w r29,0x0[sp]
ram:00017278  mov r6,r29
ram:0001727a  mov 0x104598e,r16
ram:00017280  addi 0x1,r16,r17
ram:00017284  ld.bu 0x0[r17],r14
ram:00017288  andi 0xc,r14,r15
ram:0001728c  cmp r0,r15
ram:0001728e  bne 0x00017294
ram:00017290  jr 0x000173f4
ram:00017294  LAB_ram_00017294: movhi 0x104,r0,r13
ram:00017298  ld.b 0x5050[r13],r13
ram:0001729c  andi 0x1,r13,r13
ram:000172a0  mov 0x1044e40,r11
ram:000172a6  addi 0x20,r11,r12
ram:000172aa  ld.b 0x8[r12],r10
ram:000172ae  andi 0x1,r10,r10
ram:000172b2  cmp r10,r13
ram:000172b4  be 0x000172c6
ram:000172b6  mov 0x10459cd,r16
ram:000172bc  addi 0x18,r16,r17
ram:000172c0  mov r17,r15
ram:000172c2  set1 0x0,0x0[r15]
ram:000172c6  LAB_ram_000172c6: movhi 0x104,r0,r14
ram:000172ca  ld.b 0x5050[r14],r14
ram:000172ce  shl 0x1e,r14
ram:000172d0  shr 0x1f,r14
ram:000172d2  mov 0x1044e40,r12
ram:000172d8  addi 0x20,r12,r13
ram:000172dc  ld.b 0x8[r13],r11
ram:000172e0  shl 0x1e,r11
ram:000172e2  shr 0x1f,r11
ram:000172e4  cmp r11,r14
ram:000172e6  be 0x000172f8
ram:000172e8  mov 0x10459cd,r17
ram:000172ee  addi 0x18,r17,r10
ram:000172f2  mov r10,r16
ram:000172f4  set1 0x1,0x0[r16]
ram:000172f8  LAB_ram_000172f8: movhi 0x104,r0,r15
ram:000172fc  ld.b 0x5050[r15],r15
ram:00017300  shl 0x1d,r15
ram:00017302  shr 0x1f,r15
ram:00017304  mov 0x1044e40,r13
ram:0001730a  addi 0x20,r13,r14
ram:0001730e  ld.b 0x8[r14],r12
ram:00017312  shl 0x1d,r12
ram:00017314  shr 0x1f,r12
ram:00017316  cmp r12,r15
ram:00017318  be 0x0001732a
ram:0001731a  mov 0x10459cd,r10
ram:00017320  addi 0x18,r10,r11
ram:00017324  mov r11,r17
ram:00017326  set1 0x2,0x0[r17]
ram:0001732a  LAB_ram_0001732a: movhi 0x104,r0,r16
ram:0001732e  ld.b 0x5050[r16],r16
ram:00017332  shl 0x1c,r16
ram:00017334  shr 0x1f,r16
ram:00017336  mov 0x1044e40,r14
ram:0001733c  addi 0x20,r14,r15
ram:00017340  ld.b 0x8[r15],r13
ram:00017344  shl 0x1c,r13
ram:00017346  shr 0x1f,r13
ram:00017348  cmp r13,r16
ram:0001734a  be 0x0001735c
ram:0001734c  mov 0x10459cd,r11
ram:00017352  addi 0x18,r11,r12
ram:00017356  mov r12,r10
ram:00017358  set1 0x3,0x0[r10]
ram:0001735c  LAB_ram_0001735c: jarl 0x0000a558,lp
ram:00017360  movhi 0x104,r0,r17
ram:00017364  ld.bu 0x5052[r17],r17
ram:00017368  mov 0x1044e40,r15
ram:0001736e  addi 0x20,r15,r16
ram:00017372  ld.bu 0xa[r16],r14
ram:00017376  cmp r14,r17
ram:00017378  bne 0x00017394
ram:0001737a  movhi 0x104,r0,r13
ram:0001737e  ld.bu 0x5051[r13],r13
ram:00017382  mov 0x1044e40,r11
ram:00017388  addi 0x20,r11,r12
ram:0001738c  ld.bu 0x9[r12],r10
ram:00017390  cmp r10,r13
ram:00017392  be 0x000173a4
ram:00017394  LAB_ram_00017394: mov 0x10459cd,r16
ram:0001739a  addi 0x18,r16,r17
ram:0001739e  mov r17,r15
ram:000173a0  set1 0x4,0x0[r15]
ram:000173a4  LAB_ram_000173a4: jarl 0x0000a526,lp
ram:000173a8  jarl 0x0000a558,lp
ram:000173ac  movhi 0x104,r0,r14
ram:000173b0  ld.bu 0x5054[r14],r14
ram:000173b4  mov 0x1044e40,r12
ram:000173ba  addi 0x20,r12,r13
ram:000173be  ld.bu 0xc[r13],r11
ram:000173c2  cmp r11,r14
ram:000173c4  bne 0x000173e0
ram:000173c6  movhi 0x104,r0,r10
ram:000173ca  ld.bu 0x5053[r10],r10
ram:000173ce  mov 0x1044e40,r16
ram:000173d4  addi 0x20,r16,r17
ram:000173d8  ld.bu 0xb[r17],r15
ram:000173dc  cmp r15,r10
ram:000173de  be 0x000173f0
ram:000173e0  LAB_ram_000173e0: mov 0x10459cd,r13
ram:000173e6  addi 0x18,r13,r14
ram:000173ea  mov r14,r12
ram:000173ec  set1 0x5,0x0[r12]
ram:000173f0  LAB_ram_000173f0: jarl 0x0000a526,lp
ram:000173f4  LAB_ram_000173f4: mov 0x104599c,r10
ram:000173fa  addi 0x2,r10,r11
ram:000173fe  mov r11,r17
ram:00017400  set1 0x4,0x0[r17]
ram:00017404  mov r29,r6
ram:00017406  mov r6,r29
ram:00017408  mov 0x1,r11
ram:0001740a  mov r11,r10
ram:0001740c  ld.w 0x4[sp],lp
ram:00017410  ld.w 0x0[sp],r29
ram:00017414  add 0x8,sp
ram:00017416  jmp [lp]
*/
