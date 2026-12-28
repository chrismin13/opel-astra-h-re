// FUN_ram_000421b6 @ ram:000421b6  (162 bytes)

undefined4 FUN_ram_000421b6(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000c0a40;
    param_2[1] = DAT_ram_000c0a41;
    param_2[2] = DAT_ram_000085bc;
    param_2[3] = DAT_ram_000085bd;
    param_2[4] = DAT_ram_000c0a00;
    param_2[5] = DAT_ram_000c0a01;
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
ram:000421b6  zxb r9
ram:000421b8  mov r9,r17
ram:000421ba  cmp r0,r17
ram:000421bc  be 0x000421c4
ram:000421be  movea 0x31,r0,r11
ram:000421c2  br 0x00042254
ram:000421c4  LAB_ram_000421c4: movhi 0xc,r0,r16
ram:000421c8  ld.bu 0xa40[r16],r16
ram:000421cc  st.b r16,0x0[r7]
ram:000421d0  addi 0x1,r7,r15
ram:000421d4  movhi 0xc,r0,r14
ram:000421d8  ld.bu 0xa41[r14],r14
ram:000421dc  st.b r14,0x0[r15]
ram:000421e0  addi 0x2,r7,r13
ram:000421e4  movhi 0x1,r0,r12
ram:000421e8  ld.bu -0x7a44[r12],r12
ram:000421ec  st.b r12,0x0[r13]
ram:000421f0  addi 0x3,r7,r11
ram:000421f4  mov 0x85bc,r17
ram:000421fa  addi 0x1,r17,r10
ram:000421fe  ld.bu 0x0[r10],r16
ram:00042202  st.b r16,0x0[r11]
ram:00042206  addi 0x4,r7,r15
ram:0004220a  movhi 0xc,r0,r14
ram:0004220e  ld.bu 0xa00[r14],r14
ram:00042212  st.b r14,0x0[r15]
ram:00042216  addi 0x5,r7,r13
ram:0004221a  movhi 0xc,r0,r12
ram:0004221e  ld.bu 0xa01[r12],r12
ram:00042222  st.b r12,0x0[r13]
ram:00042226  addi 0x6,r7,r11
ram:0004222a  mov 0x85bc,r17
ram:00042230  addi 0x2,r17,r10
ram:00042234  ld.bu 0x0[r10],r16
ram:00042238  st.b r16,0x0[r11]
ram:0004223c  addi 0x7,r7,r15
ram:00042240  mov 0x85bc,r13
ram:00042246  addi 0x3,r13,r14
ram:0004224a  ld.bu 0x0[r14],r12
ram:0004224e  st.b r12,0x0[r15]
ram:00042252  mov 0x0,r11
ram:00042254  LAB_ram_00042254: mov r11,r10
ram:00042256  jmp [lp]
*/
