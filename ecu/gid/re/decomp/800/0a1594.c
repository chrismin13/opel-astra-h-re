// FUN_ram_000a1594 @ ram:000a1594  (192 bytes)

void FUN_ram_000a1594(int param_1,undefined1 param_2)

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
    DAT_ram_01002454 = 6;
    FUN_ram_000abd0e(DAT_ram_01002450,*(undefined4 *)(param_1 + 4),6);
    FUN_ram_00022a5e(&DAT_ram_010714e4,&DAT_ram_0100244c);
  }
  else {
    DAT_ram_01002464 = 6;
    FUN_ram_000abd0e(DAT_ram_01002460,*(undefined4 *)(param_1 + 4),6);
    FUN_ram_00022a5e(&DAT_ram_01071520,&DAT_ram_0100245c);
  }
  return;
}


/* ---- disassembly ----
ram:000a1594  add -0x4,sp
ram:000a1596  st.w lp,0x0[sp]
ram:000a159a  mov r6,r9
ram:000a159c  zxb r7
ram:000a159e  ld.w 0x4[r9],r17
ram:000a15a2  ld.bu 0x0[r17],r17
ram:000a15a6  mov 0x6,r16
ram:000a15a8  st.h r16,0x8[r9]
ram:000a15ac  ld.w 0x4[r9],r15
ram:000a15b0  movea 0x46,r0,r14
ram:000a15b4  st.b r14,0x0[r15]
ram:000a15b8  ld.w 0x4[r9],r13
ram:000a15bc  add 0x1,r13
ram:000a15be  ld.bu 0x0[r13],r12
ram:000a15c2  add -0x1,r12
ram:000a15c4  st.b r12,0x0[r13]
ram:000a15c8  ld.w 0x4[r9],r11
ram:000a15cc  add 0x4,r11
ram:000a15ce  st.b r0,0x0[r11]
ram:000a15d2  ld.w 0x4[r9],r10
ram:000a15d6  add 0x5,r10
ram:000a15d8  st.b r7,0x0[r10]
ram:000a15dc  addi -0x41,r17,r0
ram:000a15e0  bne 0x000a1618
ram:000a15e2  mov 0x6,r16
ram:000a15e4  movhi 0x100,r0,r1
ram:000a15e8  st.h r16,0x2454[r1]
ram:000a15ec  movhi 0x100,r0,r6
ram:000a15f0  ld.w 0x2450[r6],r6
ram:000a15f4  ld.w 0x4[r9],r7
ram:000a15f8  movhi 0x100,r0,r15
ram:000a15fc  ld.hu 0x2454[r15],r15
ram:000a1600  mov r15,r8
ram:000a1602  jarl 0x000abd0e,lp
ram:000a1606  mov 0x10714e4,r6
ram:000a160c  mov 0x100244c,r7
ram:000a1612  jarl 0x00022a5e,lp
ram:000a1616  br 0x000a164c
ram:000a1618  LAB_ram_000a1618: mov 0x6,r14
ram:000a161a  movhi 0x100,r0,r1
ram:000a161e  st.h r14,0x2464[r1]
ram:000a1622  movhi 0x100,r0,r6
ram:000a1626  ld.w 0x2460[r6],r6
ram:000a162a  ld.w 0x4[r9],r7
ram:000a162e  movhi 0x100,r0,r13
ram:000a1632  ld.hu 0x2464[r13],r13
ram:000a1636  mov r13,r8
ram:000a1638  jarl 0x000abd0e,lp
ram:000a163c  mov 0x1071520,r6
ram:000a1642  mov 0x100245c,r7
ram:000a1648  jarl 0x00022a5e,lp
ram:000a164c  LAB_ram_000a164c: ld.w 0x0[sp],lp
ram:000a1650  add 0x4,sp
ram:000a1652  jmp [lp]
*/
