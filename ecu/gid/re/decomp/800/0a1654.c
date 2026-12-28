// FUN_ram_000a1654 @ ram:000a1654  (296 bytes)

void FUN_ram_000a1654(int param_1,char param_2)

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
    DAT_ram_01002454 = 6;
    FUN_ram_000abd0e(DAT_ram_01002450,&local_c,6);
    FUN_ram_00022a5e(&DAT_ram_010714e4,&DAT_ram_0100244c);
  }
  else if (*(char *)(param_1 + 4) == 'H') {
    DAT_ram_01002464 = 6;
    FUN_ram_000abd0e(DAT_ram_01002460,&local_c,6);
    FUN_ram_00022a5e(&DAT_ram_01071520,&DAT_ram_0100245c);
  }
  return;
}


/* ---- disassembly ----
ram:000a1654  add -0xc,sp
ram:000a1656  st.w lp,0x8[sp]
ram:000a165a  zxb r7
ram:000a165c  movea 0x46,r0,r17
ram:000a1660  st.b r17,0x0[sp]
ram:000a1664  movea 0x0,sp,r15
ram:000a1668  addi 0x2,r15,r16
ram:000a166c  mov 0x3,r14
ram:000a166e  st.b r14,0x0[r16]
ram:000a1672  movea 0x0,sp,r12
ram:000a1676  addi 0x3,r12,r13
ram:000a167a  st.b r7,0x0[r13]
ram:000a167e  movea 0x0,sp,r10
ram:000a1682  addi 0x4,r10,r11
ram:000a1686  st.b r0,0x0[r11]
ram:000a168a  ld.bu 0x3[r6],r17
ram:000a168e  cmp r0,r17
ram:000a1690  be 0x000a16c4
ram:000a1692  movea 0x0,sp,r15
ram:000a1696  addi 0x1,r15,r16
ram:000a169a  st.b r0,0x0[r16]
ram:000a169e  mov r7,r14
ram:000a16a0  cmp r0,r14
ram:000a16a2  bne 0x000a16b6
ram:000a16a4  movea 0x0,sp,r12
ram:000a16a8  addi 0x5,r12,r13
ram:000a16ac  ld.bu 0x3[r6],r11
ram:000a16b0  st.b r11,0x0[r13]
ram:000a16b4  br 0x000a16f6
ram:000a16b6  LAB_ram_000a16b6: movea 0x0,sp,r17
ram:000a16ba  addi 0x5,r17,r10
ram:000a16be  st.b r0,0x0[r10]
ram:000a16c2  br 0x000a16f6
ram:000a16c4  LAB_ram_000a16c4: movea 0x0,sp,r15
ram:000a16c8  addi 0x1,r15,r16
ram:000a16cc  mov 0x1,r14
ram:000a16ce  st.b r14,0x0[r16]
ram:000a16d2  mov r7,r13
ram:000a16d4  cmp r0,r13
ram:000a16d6  bne 0x000a16e8
ram:000a16d8  movea 0x0,sp,r11
ram:000a16dc  addi 0x5,r11,r12
ram:000a16e0  mov 0x4,r10
ram:000a16e2  st.b r10,0x0[r12]
ram:000a16e6  br 0x000a16f6
ram:000a16e8  LAB_ram_000a16e8: movea 0x0,sp,r16
ram:000a16ec  addi 0x5,r16,r17
ram:000a16f0  mov 0x3,r15
ram:000a16f2  st.b r15,0x0[r17]
ram:000a16f6  LAB_ram_000a16f6: ld.bu 0x4[r6],r14
ram:000a16fa  addi -0x41,r14,r0
ram:000a16fe  bne 0x000a1736
ram:000a1700  mov 0x6,r13
ram:000a1702  movhi 0x100,r0,r1
ram:000a1706  st.h r13,0x2454[r1]
ram:000a170a  movhi 0x100,r0,r6
ram:000a170e  ld.w 0x2450[r6],r6
ram:000a1712  movea 0x0,sp,r7
ram:000a1716  movhi 0x100,r0,r12
ram:000a171a  ld.hu 0x2454[r12],r12
ram:000a171e  mov r12,r8
ram:000a1720  jarl 0x000abd0e,lp
ram:000a1724  mov 0x10714e4,r6
ram:000a172a  mov 0x100244c,r7
ram:000a1730  jarl 0x00022a5e,lp
ram:000a1734  br 0x000a1774
ram:000a1736  LAB_ram_000a1736: ld.bu 0x4[r6],r11
ram:000a173a  addi -0x48,r11,r0
ram:000a173e  bne 0x000a1774
ram:000a1740  mov 0x6,r10
ram:000a1742  movhi 0x100,r0,r1
ram:000a1746  st.h r10,0x2464[r1]
ram:000a174a  movhi 0x100,r0,r6
ram:000a174e  ld.w 0x2460[r6],r6
ram:000a1752  movea 0x0,sp,r7
ram:000a1756  movhi 0x100,r0,r17
ram:000a175a  ld.hu 0x2464[r17],r17
ram:000a175e  mov r17,r8
ram:000a1760  jarl 0x000abd0e,lp
ram:000a1764  mov 0x1071520,r6
ram:000a176a  mov 0x100245c,r7
ram:000a1770  jarl 0x00022a5e,lp
ram:000a1774  LAB_ram_000a1774: ld.w 0x8[sp],lp
ram:000a1778  add 0xc,sp
ram:000a177a  jmp [lp]
*/
