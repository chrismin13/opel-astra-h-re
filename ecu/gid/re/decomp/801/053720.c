// FUN_ram_00053720 @ ram:00053720  (52 bytes)

undefined4 FUN_ram_00053720(int param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  
  uVar2 = 1;
  if (((*param_2 & 8) == 0) && (param_2[2] == 1)) {
    bVar1 = param_2[3];
    bVar3 = 0;
    *(byte *)(param_1 + 0x7d) = bVar1;
    if (bVar1 < 0x80) {
      bVar3 = param_2[4];
    }
    *(byte *)(param_1 + 0x7c) = bVar3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00053720  ld.b 0x0[r7],r17
ram:00053724  mov 0x1,r10
ram:00053726  shr 0x4,r17
ram:00053728  bc 0x00053748
ram:0005372a  ld.bu 0x2[r7],r13
ram:0005372e  cmp 0x1,r13
ram:00053730  bne 0x00053748
ram:00053732  ld.bu 0x3[r7],r12
ram:00053736  mov 0x0,r11
ram:00053738  st.b r12,0x7d[r6]
ram:0005373c  addi -0x80,r12,r0
ram:00053740  bc 0x0005374c
ram:00053742  ld.bu 0x4[r7],r11
ram:00053746  br 0x0005374c
ram:00053748  LAB_ram_00053748: mov 0x0,r10
ram:0005374a  br 0x00053750
ram:0005374c  LAB_ram_0005374c: st.b r11,0x7c[r6]
ram:00053750  LAB_ram_00053750: zxb r10
ram:00053752  jmp [lp]
*/
