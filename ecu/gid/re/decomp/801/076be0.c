// FUN_ram_00076be0 @ ram:00076be0  (322 bytes)

void FUN_ram_00076be0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_ram_000a841c();
  uVar2 = FUN_ram_000782ec(param_1);
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0x94))
            (*(short *)(*(int *)(param_1 + 100) + 0x90) + param_1,2);
  if (((iVar1 == 0) && (*(ushort *)(param_1 + 0x84) == uVar2)) &&
     (iVar3 = FUN_ram_0007817c(param_1,*(undefined1 *)(param_1 + 0x74)), iVar3 != 0)) {
    FUN_ram_0002ec9e("OAT: warm startup isCold:%i nPassiveCalc:%i iflag:%i oat8:%i chksum:%x\n",0,
                     *(undefined1 *)(param_1 + 0x74),*(undefined1 *)(param_1 + 0x76),
                     (int)*(short *)(param_1 + 0x70),*(undefined2 *)(param_1 + 0x84));
    if (*(char *)(param_1 + 0x76) == -1) {
      FUN_ram_000782bc(param_1,&DAT_ram_000d5288);
    }
    else {
      uVar4 = FUN_ram_000bf894((int)*(short *)(param_1 + 0x70) << 6);
      *(undefined4 *)(param_1 + 0x78) = uVar4;
      FUN_ram_0007788e(param_1,(int)*(short *)(param_1 + 0x70));
    }
    FUN_ram_00071190(param_1,1);
  }
  else {
    *(undefined1 *)(param_1 + 0x7c) = 1;
    *(undefined1 *)(param_1 + 0x76) = 0;
    *(undefined2 *)(param_1 + 0x70) = 200;
    *(undefined2 *)(param_1 + 0x72) = 0x31;
    *(undefined1 *)(param_1 + 0x75) = 0;
    *(undefined1 *)(param_1 + 0x82) = 0;
    FUN_ram_000782bc(param_1,&DAT_ram_000d528c);
    FUN_ram_0002ec9e("OAT: cold or off sensing isCold:%i nPassiveCalc:%i chkSumR:%x chkSumC:%x\n",
                     iVar1,*(undefined1 *)(param_1 + 0x74),*(undefined2 *)(param_1 + 0x84),uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:00076be0  addi -0x18,sp,sp
ram:00076be4  st.w lp,0x14[sp]
ram:00076be8  st.w r27,0x10[sp]
ram:00076bec  st.w r28,0xc[sp]
ram:00076bf0  st.w r29,0x8[sp]
ram:00076bf4  mov r6,r29
ram:00076bf6  jarl 0x000a841c,lp
ram:00076bfa  mov r10,r28
ram:00076bfc  mov r29,r6
ram:00076bfe  jarl 0x000782ec,lp
ram:00076c02  mov r10,r27
ram:00076c04  st.b r0,0x7c[r29]
ram:00076c08  mov 0x0,r17
ram:00076c0a  st.w r17,0x78[r29]
ram:00076c0e  st.b r0,0x7d[r29]
ram:00076c12  st.b r0,0x7e[r29]
ram:00076c16  ld.w 0x64[r29],r10
ram:00076c1a  addi 0x90,r10,r10
ram:00076c1e  ld.h 0x0[r10],r15
ram:00076c22  mov r15,r16
ram:00076c24  add r29,r16
ram:00076c26  mov r16,r6
ram:00076c28  mov 0x2,r7
ram:00076c2a  ld.w 0x4[r10],r14
ram:00076c2e  mov 0x76c36,lp
ram:00076c34  jmp [r14]
ram:00076c36  mov r28,r13
ram:00076c38  cmp r0,r13
ram:00076c3a  bne 0x00076c56
ram:00076c3c  ld.hu 0x84[r29],r12
ram:00076c40  mov r27,r11
ram:00076c42  cmp r11,r12
ram:00076c44  bne 0x00076c56
ram:00076c46  mov r29,r6
ram:00076c48  ld.bu 0x74[r29],r10
ram:00076c4c  mov r10,r7
ram:00076c4e  jarl 0x0007817c,lp
ram:00076c52  cmp r0,r10
ram:00076c54  bne 0x00076ca6
ram:00076c56  LAB_ram_00076c56: mov 0x1,r17
ram:00076c58  st.b r17,0x7c[r29]
ram:00076c5c  st.b r0,0x76[r29]
ram:00076c60  movea 0xc8,r0,r16
ram:00076c64  st.h r16,0x70[r29]
ram:00076c68  movea 0x31,r0,r15
ram:00076c6c  st.h r15,0x72[r29]
ram:00076c70  st.b r0,0x75[r29]
ram:00076c74  st.b r0,0x82[r29]
ram:00076c78  mov r29,r6
ram:00076c7a  mov 0xd528c,r7
ram:00076c80  jarl 0x000782bc,lp
ram:00076c84  mov r28,r14
ram:00076c86  mov r14,r7
ram:00076c88  ld.bu 0x74[r29],r13
ram:00076c8c  mov r13,r8
ram:00076c8e  ld.hu 0x84[r29],r12
ram:00076c92  mov r12,r9
ram:00076c94  mov r27,r11
ram:00076c96  st.w r11,0x0[sp]
ram:00076c9a  mov 0xd5294,r6
ram:00076ca0  jarl 0x0002ec9e,lp
ram:00076ca4  br 0x00076d0c
ram:00076ca6  LAB_ram_00076ca6: mov r28,r10
ram:00076ca8  mov r10,r7
ram:00076caa  ld.bu 0x74[r29],r17
ram:00076cae  mov r17,r8
ram:00076cb0  ld.bu 0x76[r29],r16
ram:00076cb4  mov r16,r9
ram:00076cb6  ld.h 0x70[r29],r15
ram:00076cba  st.w r15,0x0[sp]
ram:00076cbe  ld.hu 0x84[r29],r14
ram:00076cc2  st.w r14,0x4[sp]
ram:00076cc6  mov 0xd52e0,r6
ram:00076ccc  jarl 0x0002ec9e,lp
ram:00076cd0  ld.bu 0x76[r29],r13
ram:00076cd4  addi -0xff,r13,r0
ram:00076cd8  bne 0x00076ce8
ram:00076cda  mov r29,r6
ram:00076cdc  mov 0xd5288,r7
ram:00076ce2  jarl 0x000782bc,lp
ram:00076ce6  br 0x00076d04
ram:00076ce8  LAB_ram_00076ce8: ld.h 0x70[r29],r11
ram:00076cec  shl 0x6,r11
ram:00076cee  mov r11,r6
ram:00076cf0  jarl 0x000bf894,lp
ram:00076cf4  st.w r10,0x78[r29]
ram:00076cf8  mov r29,r6
ram:00076cfa  ld.h 0x70[r29],r12
ram:00076cfe  mov r12,r7
ram:00076d00  jarl 0x0007788e,lp
ram:00076d04  LAB_ram_00076d04: mov r29,r6
ram:00076d06  mov 0x1,r7
ram:00076d08  jarl 0x00071190,lp
ram:00076d0c  LAB_ram_00076d0c: ld.w 0x14[sp],lp
ram:00076d10  ld.w 0x8[sp],r29
ram:00076d14  ld.w 0xc[sp],r28
ram:00076d18  ld.w 0x10[sp],r27
ram:00076d1c  addi 0x18,sp,sp
ram:00076d20  jmp [lp]
*/
