// FUN_ram_000a241e @ ram:000a241e  (296 bytes)

void FUN_ram_000a241e(int param_1,char param_2)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  char local_9;
  undefined1 local_8;
  undefined1 local_7;
  
  local_c = 0x46;
  local_a = 3;
  local_8 = 0;
  if (*(char *)(param_1 + 3) == '\0') {
    local_b = 1;
    if (param_2 == '\0') {
      local_7 = 4;
    }
    else {
      local_7 = 3;
    }
  }
  else {
    local_b = 0;
    if (param_2 == '\0') {
      local_7 = *(undefined1 *)(param_1 + 3);
    }
    else {
      local_7 = 0;
    }
  }
  local_9 = param_2;
  if (*(char *)(param_1 + 4) == 'A') {
    DAT_ram_01002458 = 6;
    FUN_ram_000acbce(DAT_ram_01002454,&local_c,6);
    FUN_ram_00022a5e(&DAT_ram_01071e0c,&DAT_ram_01002450);
  }
  else if (*(char *)(param_1 + 4) == 'H') {
    DAT_ram_01002468 = 6;
    FUN_ram_000acbce(DAT_ram_01002464,&local_c,6);
    FUN_ram_00022a5e(&DAT_ram_01071e48,&DAT_ram_01002460);
  }
  return;
}


/* ---- disassembly ----
ram:000a241e  add -0xc,sp
ram:000a2420  st.w lp,0x8[sp]
ram:000a2424  zxb r7
ram:000a2426  movea 0x46,r0,r17
ram:000a242a  st.b r17,0x0[sp]
ram:000a242e  movea 0x0,sp,r15
ram:000a2432  addi 0x2,r15,r16
ram:000a2436  mov 0x3,r14
ram:000a2438  st.b r14,0x0[r16]
ram:000a243c  movea 0x0,sp,r12
ram:000a2440  addi 0x3,r12,r13
ram:000a2444  st.b r7,0x0[r13]
ram:000a2448  movea 0x0,sp,r10
ram:000a244c  addi 0x4,r10,r11
ram:000a2450  st.b r0,0x0[r11]
ram:000a2454  ld.bu 0x3[r6],r17
ram:000a2458  cmp r0,r17
ram:000a245a  be 0x000a248e
ram:000a245c  movea 0x0,sp,r15
ram:000a2460  addi 0x1,r15,r16
ram:000a2464  st.b r0,0x0[r16]
ram:000a2468  mov r7,r14
ram:000a246a  cmp r0,r14
ram:000a246c  bne 0x000a2480
ram:000a246e  movea 0x0,sp,r12
ram:000a2472  addi 0x5,r12,r13
ram:000a2476  ld.bu 0x3[r6],r11
ram:000a247a  st.b r11,0x0[r13]
ram:000a247e  br 0x000a24c0
ram:000a2480  LAB_ram_000a2480: movea 0x0,sp,r17
ram:000a2484  addi 0x5,r17,r10
ram:000a2488  st.b r0,0x0[r10]
ram:000a248c  br 0x000a24c0
ram:000a248e  LAB_ram_000a248e: movea 0x0,sp,r15
ram:000a2492  addi 0x1,r15,r16
ram:000a2496  mov 0x1,r14
ram:000a2498  st.b r14,0x0[r16]
ram:000a249c  mov r7,r13
ram:000a249e  cmp r0,r13
ram:000a24a0  bne 0x000a24b2
ram:000a24a2  movea 0x0,sp,r11
ram:000a24a6  addi 0x5,r11,r12
ram:000a24aa  mov 0x4,r10
ram:000a24ac  st.b r10,0x0[r12]
ram:000a24b0  br 0x000a24c0
ram:000a24b2  LAB_ram_000a24b2: movea 0x0,sp,r16
ram:000a24b6  addi 0x5,r16,r17
ram:000a24ba  mov 0x3,r15
ram:000a24bc  st.b r15,0x0[r17]
ram:000a24c0  LAB_ram_000a24c0: ld.bu 0x4[r6],r14
ram:000a24c4  addi -0x41,r14,r0
ram:000a24c8  bne 0x000a2500
ram:000a24ca  mov 0x6,r13
ram:000a24cc  movhi 0x100,r0,r1
ram:000a24d0  st.h r13,0x2458[r1]
ram:000a24d4  movhi 0x100,r0,r6
ram:000a24d8  ld.w 0x2454[r6],r6
ram:000a24dc  movea 0x0,sp,r7
ram:000a24e0  movhi 0x100,r0,r12
ram:000a24e4  ld.hu 0x2458[r12],r12
ram:000a24e8  mov r12,r8
ram:000a24ea  jarl 0x000acbce,lp
ram:000a24ee  mov 0x1071e0c,r6
ram:000a24f4  mov 0x1002450,r7
ram:000a24fa  jarl 0x00022a5e,lp
ram:000a24fe  br 0x000a253e
ram:000a2500  LAB_ram_000a2500: ld.bu 0x4[r6],r11
ram:000a2504  addi -0x48,r11,r0
ram:000a2508  bne 0x000a253e
ram:000a250a  mov 0x6,r10
ram:000a250c  movhi 0x100,r0,r1
ram:000a2510  st.h r10,0x2468[r1]
ram:000a2514  movhi 0x100,r0,r6
ram:000a2518  ld.w 0x2464[r6],r6
ram:000a251c  movea 0x0,sp,r7
ram:000a2520  movhi 0x100,r0,r17
ram:000a2524  ld.hu 0x2468[r17],r17
ram:000a2528  mov r17,r8
ram:000a252a  jarl 0x000acbce,lp
ram:000a252e  mov 0x1071e48,r6
ram:000a2534  mov 0x1002460,r7
ram:000a253a  jarl 0x00022a5e,lp
ram:000a253e  LAB_ram_000a253e: ld.w 0x8[sp],lp
ram:000a2542  add 0xc,sp
ram:000a2544  jmp [lp]
*/
