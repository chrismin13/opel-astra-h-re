// FUN_ram_000a843c @ ram:000a843c  (230 bytes)

void FUN_ram_000a843c(undefined1 *param_1)

{
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  uStack_9 = 0;
  uStack_a = 0x80;
  FUN_ram_000a8ee0(0xa0,0,&uStack_a,1);
  FUN_ram_000acc18(&DAT_ram_01042250,0,7);
  DAT_ram_01042255 = DAT_ram_01046c83 & 0x1f;
  DAT_ram_01042254 = FUN_ram_000a85a6(*param_1);
  DAT_ram_01042253 = FUN_ram_000a85a6(param_1[1]);
  DAT_ram_01042252 = FUN_ram_000a85a6(param_1[2]);
  DAT_ram_01042251 = FUN_ram_000a85a6(param_1[3]);
  FUN_ram_000a8ee0(0xa0,9,&DAT_ram_01042250,7);
  uStack_9 = 0xb0;
  FUN_ram_000a8ee0(0xa0,8,&uStack_9,1);
  uStack_a = 4;
  FUN_ram_000a8ee0(0xa0,0,&uStack_a,1);
  return;
}


/* ---- disassembly ----
ram:000a843c  add -0xc,sp
ram:000a843e  st.w lp,0x8[sp]
ram:000a8442  st.w r29,0x4[sp]
ram:000a8446  mov r6,r29
ram:000a8448  st.b r0,0x2[sp]
ram:000a844c  st.b r0,0x3[sp]
ram:000a8450  movea 0x80,r0,r17
ram:000a8454  st.b r17,0x2[sp]
ram:000a8458  movea 0xa0,r0,r6
ram:000a845c  mov 0x0,r7
ram:000a845e  movea 0x2,sp,r8
ram:000a8462  mov 0x1,r9
ram:000a8464  jarl 0x000a8ee0,lp
ram:000a8468  mov 0x1042250,r6
ram:000a846e  mov 0x0,r7
ram:000a8470  mov 0x7,r8
ram:000a8472  jarl 0x000acc18,lp
ram:000a8476  movhi 0x104,r0,r16
ram:000a847a  ld.bu 0x6c83[r16],r16
ram:000a847e  andi 0x1f,r16,r15
ram:000a8482  mov r15,r14
ram:000a8484  zxb r14
ram:000a8486  movhi 0x104,r0,r1
ram:000a848a  st.b r14,0x2255[r1]
ram:000a848e  ld.bu 0x0[r29],r13
ram:000a8492  mov r13,r6
ram:000a8494  jarl 0x000a85a6,lp
ram:000a8498  movhi 0x104,r0,r1
ram:000a849c  st.b r10,0x2254[r1]
ram:000a84a0  ld.bu 0x1[r29],r12
ram:000a84a4  mov r12,r6
ram:000a84a6  jarl 0x000a85a6,lp
ram:000a84aa  movhi 0x104,r0,r1
ram:000a84ae  st.b r10,0x2253[r1]
ram:000a84b2  ld.bu 0x2[r29],r11
ram:000a84b6  mov r11,r6
ram:000a84b8  jarl 0x000a85a6,lp
ram:000a84bc  movhi 0x104,r0,r1
ram:000a84c0  st.b r10,0x2252[r1]
ram:000a84c4  ld.bu 0x3[r29],r10
ram:000a84c8  mov r10,r6
ram:000a84ca  jarl 0x000a85a6,lp
ram:000a84ce  movhi 0x104,r0,r1
ram:000a84d2  st.b r10,0x2251[r1]
ram:000a84d6  mov 0x1042250,r8
ram:000a84dc  movea 0xa0,r0,r6
ram:000a84e0  mov 0x9,r7
ram:000a84e2  mov 0x7,r9
ram:000a84e4  jarl 0x000a8ee0,lp
ram:000a84e8  movea 0xb0,r0,r17
ram:000a84ec  st.b r17,0x3[sp]
ram:000a84f0  movea 0xa0,r0,r6
ram:000a84f4  mov 0x8,r7
ram:000a84f6  movea 0x3,sp,r8
ram:000a84fa  mov 0x1,r9
ram:000a84fc  jarl 0x000a8ee0,lp
ram:000a8500  mov 0x4,r16
ram:000a8502  st.b r16,0x2[sp]
ram:000a8506  movea 0xa0,r0,r6
ram:000a850a  mov 0x0,r7
ram:000a850c  movea 0x2,sp,r8
ram:000a8510  mov 0x1,r9
ram:000a8512  jarl 0x000a8ee0,lp
ram:000a8516  ld.w 0x8[sp],lp
ram:000a851a  ld.w 0x4[sp],r29
ram:000a851e  add 0xc,sp
ram:000a8520  jmp [lp]
*/
