// diag2_did_76_compatibility @ ram:00041790  (162 bytes)

/* Same as 040460 */

undefined4
diag2_did_76_compatibility(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000bb0d8;
    param_2[1] = DAT_ram_000bb0d9;
    param_2[2] = DAT_ram_000085bc;
    param_2[3] = DAT_ram_000085bd;
    param_2[4] = DAT_ram_000bb098;
    param_2[5] = DAT_ram_000bb099;
    param_2[6] = DAT_ram_000085be;
    param_2[7] = DAT_ram_000085bf;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041790  zxb r9
ram:00041792  mov r9,r17
ram:00041794  cmp r0,r17
ram:00041796  be 0x0004179e
ram:00041798  movea 0x31,r0,r11
ram:0004179c  br 0x0004182e
ram:0004179e  LAB_ram_0004179e: movhi 0xc,r0,r16
ram:000417a2  ld.bu -0x4f28[r16],r16
ram:000417a6  st.b r16,0x0[r7]
ram:000417aa  addi 0x1,r7,r15
ram:000417ae  movhi 0xc,r0,r14
ram:000417b2  ld.bu -0x4f27[r14],r14
ram:000417b6  st.b r14,0x0[r15]
ram:000417ba  addi 0x2,r7,r13
ram:000417be  movhi 0x1,r0,r12
ram:000417c2  ld.bu -0x7a44[r12],r12
ram:000417c6  st.b r12,0x0[r13]
ram:000417ca  addi 0x3,r7,r11
ram:000417ce  mov 0x85bc,r17
ram:000417d4  addi 0x1,r17,r10
ram:000417d8  ld.bu 0x0[r10],r16
ram:000417dc  st.b r16,0x0[r11]
ram:000417e0  addi 0x4,r7,r15
ram:000417e4  movhi 0xc,r0,r14
ram:000417e8  ld.bu -0x4f68[r14],r14
ram:000417ec  st.b r14,0x0[r15]
ram:000417f0  addi 0x5,r7,r13
ram:000417f4  movhi 0xc,r0,r12
ram:000417f8  ld.bu -0x4f67[r12],r12
ram:000417fc  st.b r12,0x0[r13]
ram:00041800  addi 0x6,r7,r11
ram:00041804  mov 0x85bc,r17
ram:0004180a  addi 0x2,r17,r10
ram:0004180e  ld.bu 0x0[r10],r16
ram:00041812  st.b r16,0x0[r11]
ram:00041816  addi 0x7,r7,r15
ram:0004181a  mov 0x85bc,r13
ram:00041820  addi 0x3,r13,r14
ram:00041824  ld.bu 0x0[r14],r12
ram:00041828  st.b r12,0x0[r15]
ram:0004182c  mov 0x0,r11
ram:0004182e  LAB_ram_0004182e: mov r11,r10
ram:00041830  jmp [lp]
*/
