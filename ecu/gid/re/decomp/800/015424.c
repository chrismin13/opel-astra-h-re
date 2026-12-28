// FUN_ram_00015424 @ ram:00015424  (328 bytes)

undefined4 FUN_ram_00015424(void)

{
  if ((DAT_ram_0104598e & 0xc) != 0) {
    if (DAT_ram_01044dfa != DAT_ram_01044e4a) {
      DAT_ram_010459d3 = DAT_ram_010459d3 | 0x40;
    }
    if ((DAT_ram_01044dfb & 0x7f) != (DAT_ram_01044e4b & 0x7f)) {
      DAT_ram_010459d3 = DAT_ram_010459d3 | 0x80;
    }
    if (-(((int)(char)DAT_ram_01044dfb << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e4b << 0x18) >> 0x1f)) {
      DAT_ram_010459d4 = DAT_ram_010459d4 | 1;
    }
    if (-(((int)DAT_ram_01044dfc << 0x1e) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1e) >> 0x1f)) {
      DAT_ram_010459d4 = DAT_ram_010459d4 | 2;
    }
    if (-(((int)DAT_ram_01044dfc << 0x1c) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1c) >> 0x1f)) {
      DAT_ram_010459d4 = DAT_ram_010459d4 | 4;
    }
    FUN_ram_0000a558();
    if ((DAT_ram_01044dff != DAT_ram_01044e4f) || (DAT_ram_01044dfe != DAT_ram_01044e4e)) {
      DAT_ram_010459d4 = DAT_ram_010459d4 | 8;
    }
    FUN_ram_0000a526();
  }
  return 1;
}


/* ---- disassembly ----
ram:00015424  add -0x8,sp
ram:00015426  st.w lp,0x4[sp]
ram:0001542a  st.w r29,0x0[sp]
ram:0001542e  mov r6,r29
ram:00015430  movhi 0x104,r0,r16
ram:00015434  ld.bu 0x598e[r16],r16
ram:00015438  andi 0xc,r16,r17
ram:0001543c  cmp r0,r17
ram:0001543e  bne 0x00015444
ram:00015440  jr 0x00015558
ram:00015444  LAB_ram_00015444: movhi 0x104,r0,r15
ram:00015448  ld.bu 0x4dfa[r15],r15
ram:0001544c  movhi 0x104,r0,r14
ram:00015450  ld.bu 0x4e4a[r14],r14
ram:00015454  cmp r14,r15
ram:00015456  be 0x00015468
ram:00015458  mov 0x10459cd,r12
ram:0001545e  addi 0x6,r12,r13
ram:00015462  mov r13,r11
ram:00015464  set1 0x6,0x0[r11]
ram:00015468  LAB_ram_00015468: movhi 0x104,r0,r10
ram:0001546c  ld.b 0x4dfb[r10],r10
ram:00015470  andi 0x7f,r10,r10
ram:00015474  movhi 0x104,r0,r17
ram:00015478  ld.b 0x4e4b[r17],r17
ram:0001547c  andi 0x7f,r17,r17
ram:00015480  cmp r17,r10
ram:00015482  be 0x00015494
ram:00015484  mov 0x10459cd,r15
ram:0001548a  addi 0x6,r15,r16
ram:0001548e  mov r16,r14
ram:00015490  set1 0x7,0x0[r14]
ram:00015494  LAB_ram_00015494: movhi 0x104,r0,r13
ram:00015498  ld.b 0x4dfb[r13],r13
ram:0001549c  shl 0x18,r13
ram:0001549e  shr 0x1f,r13
ram:000154a0  movhi 0x104,r0,r12
ram:000154a4  ld.b 0x4e4b[r12],r12
ram:000154a8  shl 0x18,r12
ram:000154aa  shr 0x1f,r12
ram:000154ac  cmp r12,r13
ram:000154ae  be 0x000154c0
ram:000154b0  mov 0x10459cd,r10
ram:000154b6  addi 0x7,r10,r11
ram:000154ba  mov r11,r17
ram:000154bc  set1 0x0,0x0[r17]
ram:000154c0  LAB_ram_000154c0: movhi 0x104,r0,r16
ram:000154c4  ld.b 0x4dfc[r16],r16
ram:000154c8  shl 0x1e,r16
ram:000154ca  shr 0x1f,r16
ram:000154cc  movhi 0x104,r0,r15
ram:000154d0  ld.b 0x4e4c[r15],r15
ram:000154d4  shl 0x1e,r15
ram:000154d6  shr 0x1f,r15
ram:000154d8  cmp r15,r16
ram:000154da  be 0x000154ec
ram:000154dc  mov 0x10459cd,r13
ram:000154e2  addi 0x7,r13,r14
ram:000154e6  mov r14,r12
ram:000154e8  set1 0x1,0x0[r12]
ram:000154ec  LAB_ram_000154ec: movhi 0x104,r0,r11
ram:000154f0  ld.b 0x4dfc[r11],r11
ram:000154f4  shl 0x1c,r11
ram:000154f6  shr 0x1f,r11
ram:000154f8  movhi 0x104,r0,r10
ram:000154fc  ld.b 0x4e4c[r10],r10
ram:00015500  shl 0x1c,r10
ram:00015502  shr 0x1f,r10
ram:00015504  cmp r10,r11
ram:00015506  be 0x00015518
ram:00015508  mov 0x10459cd,r16
ram:0001550e  addi 0x7,r16,r17
ram:00015512  mov r17,r15
ram:00015514  set1 0x2,0x0[r15]
ram:00015518  LAB_ram_00015518: jarl 0x0000a558,lp
ram:0001551c  movhi 0x104,r0,r14
ram:00015520  ld.bu 0x4dff[r14],r14
ram:00015524  movhi 0x104,r0,r13
ram:00015528  ld.bu 0x4e4f[r13],r13
ram:0001552c  cmp r13,r14
ram:0001552e  bne 0x00015544
ram:00015530  movhi 0x104,r0,r12
ram:00015534  ld.bu 0x4dfe[r12],r12
ram:00015538  movhi 0x104,r0,r11
ram:0001553c  ld.bu 0x4e4e[r11],r11
ram:00015540  cmp r11,r12
ram:00015542  be 0x00015554
ram:00015544  LAB_ram_00015544: mov 0x10459cd,r17
ram:0001554a  addi 0x7,r17,r10
ram:0001554e  mov r10,r16
ram:00015550  set1 0x3,0x0[r16]
ram:00015554  LAB_ram_00015554: jarl 0x0000a526,lp
ram:00015558  LAB_ram_00015558: mov r29,r6
ram:0001555a  mov r6,r29
ram:0001555c  mov 0x1,r11
ram:0001555e  mov r11,r10
ram:00015560  ld.w 0x4[sp],lp
ram:00015564  ld.w 0x0[sp],r29
ram:00015568  add 0x8,sp
ram:0001556a  jmp [lp]
*/
