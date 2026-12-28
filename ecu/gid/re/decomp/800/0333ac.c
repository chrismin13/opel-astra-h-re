// FUN_ram_000333ac @ ram:000333ac  (90 bytes)

undefined4 FUN_ram_000333ac(undefined1 *param_1)

{
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  
  local_c = param_1[4];
  uStack_b = param_1[3];
  uStack_a = param_1[2];
  uStack_9 = param_1[1];
  uStack_8 = *param_1;
  FUN_ram_0003a638(0xea,&local_c,6);
  return 1;
}


/* ---- disassembly ----
ram:000333ac  add -0xc,sp
ram:000333ae  st.w lp,0x8[sp]
ram:000333b2  mov r6,r9
ram:000333b4  addi 0x4,r9,r17
ram:000333b8  ld.bu 0x0[r17],r16
ram:000333bc  st.b r16,0x0[sp]
ram:000333c0  addi 0x3,r9,r15
ram:000333c4  ld.bu 0x0[r15],r14
ram:000333c8  st.b r14,0x1[sp]
ram:000333cc  addi 0x2,r9,r13
ram:000333d0  ld.bu 0x0[r13],r12
ram:000333d4  st.b r12,0x2[sp]
ram:000333d8  addi 0x1,r9,r11
ram:000333dc  ld.bu 0x0[r11],r10
ram:000333e0  st.b r10,0x3[sp]
ram:000333e4  ld.bu 0x0[r9],r17
ram:000333e8  st.b r17,0x4[sp]
ram:000333ec  movea 0x0,sp,r7
ram:000333f0  movea 0xea,r0,r6
ram:000333f4  mov 0x6,r8
ram:000333f6  jarl 0x0003a638,lp
ram:000333fa  mov 0x1,r11
ram:000333fc  mov r11,r10
ram:000333fe  ld.w 0x8[sp],lp
ram:00033402  add 0xc,sp
ram:00033404  jmp [lp]
*/
