// FUN_ram_000a235e @ ram:000a235e  (192 bytes)

void FUN_ram_000a235e(int param_1,undefined1 param_2)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = **(char **)(param_1 + 4);
  *(undefined2 *)(param_1 + 8) = 6;
  **(undefined1 **)(param_1 + 4) = 0x46;
  pcVar2 = (char *)(*(int *)(param_1 + 4) + 1);
  *pcVar2 = *pcVar2 + -1;
  *(undefined1 *)(*(int *)(param_1 + 4) + 4) = 0;
  *(undefined1 *)(*(int *)(param_1 + 4) + 5) = param_2;
  if (cVar1 == 'A') {
    DAT_ram_01002458 = 6;
    FUN_ram_000acbce(DAT_ram_01002454,*(undefined4 *)(param_1 + 4),6);
    FUN_ram_00022a5e(&DAT_ram_01071e0c,&DAT_ram_01002450);
  }
  else {
    DAT_ram_01002468 = 6;
    FUN_ram_000acbce(DAT_ram_01002464,*(undefined4 *)(param_1 + 4),6);
    FUN_ram_00022a5e(&DAT_ram_01071e48,&DAT_ram_01002460);
  }
  return;
}


/* ---- disassembly ----
ram:000a235e  add -0x4,sp
ram:000a2360  st.w lp,0x0[sp]
ram:000a2364  mov r6,r9
ram:000a2366  zxb r7
ram:000a2368  ld.w 0x4[r9],r17
ram:000a236c  ld.bu 0x0[r17],r17
ram:000a2370  mov 0x6,r16
ram:000a2372  st.h r16,0x8[r9]
ram:000a2376  ld.w 0x4[r9],r15
ram:000a237a  movea 0x46,r0,r14
ram:000a237e  st.b r14,0x0[r15]
ram:000a2382  ld.w 0x4[r9],r13
ram:000a2386  add 0x1,r13
ram:000a2388  ld.bu 0x0[r13],r12
ram:000a238c  add -0x1,r12
ram:000a238e  st.b r12,0x0[r13]
ram:000a2392  ld.w 0x4[r9],r11
ram:000a2396  add 0x4,r11
ram:000a2398  st.b r0,0x0[r11]
ram:000a239c  ld.w 0x4[r9],r10
ram:000a23a0  add 0x5,r10
ram:000a23a2  st.b r7,0x0[r10]
ram:000a23a6  addi -0x41,r17,r0
ram:000a23aa  bne 0x000a23e2
ram:000a23ac  mov 0x6,r16
ram:000a23ae  movhi 0x100,r0,r1
ram:000a23b2  st.h r16,0x2458[r1]
ram:000a23b6  movhi 0x100,r0,r6
ram:000a23ba  ld.w 0x2454[r6],r6
ram:000a23be  ld.w 0x4[r9],r7
ram:000a23c2  movhi 0x100,r0,r15
ram:000a23c6  ld.hu 0x2458[r15],r15
ram:000a23ca  mov r15,r8
ram:000a23cc  jarl 0x000acbce,lp
ram:000a23d0  mov 0x1071e0c,r6
ram:000a23d6  mov 0x1002450,r7
ram:000a23dc  jarl 0x00022a5e,lp
ram:000a23e0  br 0x000a2416
ram:000a23e2  LAB_ram_000a23e2: mov 0x6,r14
ram:000a23e4  movhi 0x100,r0,r1
ram:000a23e8  st.h r14,0x2468[r1]
ram:000a23ec  movhi 0x100,r0,r6
ram:000a23f0  ld.w 0x2464[r6],r6
ram:000a23f4  ld.w 0x4[r9],r7
ram:000a23f8  movhi 0x100,r0,r13
ram:000a23fc  ld.hu 0x2468[r13],r13
ram:000a2400  mov r13,r8
ram:000a2402  jarl 0x000acbce,lp
ram:000a2406  mov 0x1071e48,r6
ram:000a240c  mov 0x1002460,r7
ram:000a2412  jarl 0x00022a5e,lp
ram:000a2416  LAB_ram_000a2416: ld.w 0x0[sp],lp
ram:000a241a  add 0x4,sp
ram:000a241c  jmp [lp]
*/
