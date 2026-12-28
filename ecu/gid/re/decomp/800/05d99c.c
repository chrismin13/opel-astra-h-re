// FUN_ram_0005d99c @ ram:0005d99c  (298 bytes)

undefined1 FUN_ram_0005d99c(int param_1,byte param_2,char param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = 0;
  iVar3 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xd4))
                    (*(short *)(*(int *)(param_1 + 0x2c) + 0xd0) + param_1);
  if (iVar3 == 9) {
    iVar3 = FUN_ram_00039f22();
    uVar2 = FUN_ram_0005d922(param_1 + 0x7c,param_2,(int)param_3,iVar3 == 0,0);
  }
  else {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xd4))
                      (*(short *)(*(int *)(param_1 + 0x2c) + 0xd0) + param_1);
    if (iVar3 == 8) {
      uVar1 = FUN_ram_00039f3c();
      uVar2 = FUN_ram_0005d922(param_1 + 0x7c,param_2,(int)param_3,uVar1,uVar1);
    }
  }
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x124))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x120) + param_1);
  if (param_2 < 6) {
    if ((*(char *)(param_1 + 0x68) != '\0') && (*(int *)(param_1 + 0x78) != 0)) {
      uVar1 = 0xa3;
      uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
LAB_ram_0005da78:
      FUN_ram_0005cbc0(param_1 + 0x7c,*(undefined1 *)(param_1 + 0x73),uVar1,uVar2);
    }
  }
  else {
    if (param_2 != 6) goto LAB_ram_0005da86;
    if (*(int *)(param_1 + 0x78) != 0) {
      uVar1 = 0x83;
      uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
      goto LAB_ram_0005da78;
    }
  }
  uVar2 = 1;
LAB_ram_0005da86:
  FUN_ram_000684f4(param_1);
  piVar4 = (int *)FUN_ram_0005073e();
  (**(code **)(*piVar4 + 0x44))((int)*(short *)(*piVar4 + 0x40) + (int)piVar4);
  return uVar2;
}


/* ---- disassembly ----
ram:0005d99c  addi -0x18,sp,sp
ram:0005d9a0  st.w lp,0x14[sp]
ram:0005d9a4  st.w r26,0x10[sp]
ram:0005d9a8  st.w r27,0xc[sp]
ram:0005d9ac  st.w r28,0x8[sp]
ram:0005d9b0  st.w r29,0x4[sp]
ram:0005d9b4  mov r6,r29
ram:0005d9b6  ld.w 0x2c[r29],r11
ram:0005d9ba  mov r7,r28
ram:0005d9bc  zxb r28
ram:0005d9be  mov r8,r26
ram:0005d9c0  ld.h 0xd0[r11],r16
ram:0005d9c4  sxb r26
ram:0005d9c6  mov 0x0,r27
ram:0005d9c8  ld.w 0xd4[r11],r15
ram:0005d9cc  mov r16,r6
ram:0005d9ce  add r29,r6
ram:0005d9d0  mov 0x5d9d8,lp
ram:0005d9d6  jmp [r15]
ram:0005d9d8  cmp 0x9,r10
ram:0005d9da  bne 0x0005d9fa
ram:0005d9dc  jarl 0x00039f22,lp
ram:0005d9e0  movea 0x7c,r29,r6
ram:0005d9e4  mov r28,r7
ram:0005d9e6  mov r26,r8
ram:0005d9e8  cmp r0,r10
ram:0005d9ea  setfe r9
ram:0005d9ee  st.w r0,0x0[sp]
ram:0005d9f2  jarl 0x0005d922,lp
ram:0005d9f6  mov r10,r27
ram:0005d9f8  br 0x0005da2e
ram:0005d9fa  LAB_ram_0005d9fa: ld.w 0x2c[r29],r10
ram:0005d9fe  ld.h 0xd0[r10],r17
ram:0005da02  ld.w 0xd4[r10],r16
ram:0005da06  mov 0x5da12,lp
ram:0005da0c  mov r17,r6
ram:0005da0e  add r29,r6
ram:0005da10  jmp [r16]
ram:0005da12  cmp 0x8,r10
ram:0005da14  bne 0x0005da2e
ram:0005da16  jarl 0x00039f3c,lp
ram:0005da1a  movea 0x7c,r29,r6
ram:0005da1e  mov r28,r7
ram:0005da20  mov r26,r8
ram:0005da22  mov r10,r9
ram:0005da24  st.w r10,0x0[sp]
ram:0005da28  jarl 0x0005d922,lp
ram:0005da2c  mov r10,r27
ram:0005da2e  LAB_ram_0005da2e: ld.w 0x2c[r29],r11
ram:0005da32  ld.h 0x120[r11],r10
ram:0005da36  ld.w 0x124[r11],r17
ram:0005da3a  mov 0x5da46,lp
ram:0005da40  mov r10,r6
ram:0005da42  add r29,r6
ram:0005da44  jmp [r17]
ram:0005da46  cmp 0x6,r28
ram:0005da48  bc 0x0005da4e
ram:0005da4a  be 0x0005da68
ram:0005da4c  br 0x0005da86
ram:0005da4e  LAB_ram_0005da4e: ld.bu 0x68[r29],r16
ram:0005da52  cmp r0,r16
ram:0005da54  be 0x0005da84
ram:0005da56  ld.w 0x78[r29],r10
ram:0005da5a  cmp r0,r10
ram:0005da5c  be 0x0005da84
ram:0005da5e  movea 0xa3,r0,r8
ram:0005da62  ld.bu 0x17c[r10],r9
ram:0005da66  br 0x0005da78
ram:0005da68  LAB_ram_0005da68: ld.w 0x78[r29],r10
ram:0005da6c  cmp r0,r10
ram:0005da6e  be 0x0005da84
ram:0005da70  movea 0x83,r0,r8
ram:0005da74  ld.bu 0x17c[r10],r9
ram:0005da78  LAB_ram_0005da78: ld.bu 0x73[r29],r7
ram:0005da7c  movea 0x7c,r29,r6
ram:0005da80  jarl 0x0005cbc0,lp
ram:0005da84  LAB_ram_0005da84: mov 0x1,r27
ram:0005da86  LAB_ram_0005da86: mov r29,r6
ram:0005da88  jarl 0x000684f4,lp
ram:0005da8c  jarl 0x0005073e,lp
ram:0005da90  ld.w 0x0[r10],r11
ram:0005da94  ld.h 0x40[r11],r13
ram:0005da98  ld.w 0x44[r11],r12
ram:0005da9c  mov 0x5daa8,lp
ram:0005daa2  mov r13,r6
ram:0005daa4  add r10,r6
ram:0005daa6  jmp [r12]
ram:0005daa8  mov r27,r10
ram:0005daaa  zxb r10
ram:0005daac  ld.w 0x10[sp],r26
ram:0005dab0  ld.w 0xc[sp],r27
ram:0005dab4  ld.w 0x8[sp],r28
ram:0005dab8  ld.w 0x4[sp],r29
ram:0005dabc  ld.w 0x14[sp],lp
ram:0005dac0  addi 0x18,sp,sp
ram:0005dac4  jmp [lp]
*/
