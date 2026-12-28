// FUN_ram_0005d9d6 @ ram:0005d9d6  (298 bytes)

undefined1 FUN_ram_0005d9d6(int param_1,byte param_2,char param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = 0;
  iVar3 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xd4))
                    (*(short *)(*(int *)(param_1 + 0x2c) + 0xd0) + param_1);
  if (iVar3 == 9) {
    iVar3 = FUN_ram_00039c8c();
    uVar2 = FUN_ram_0005d95c(param_1 + 0x7c,param_2,(int)param_3,iVar3 == 0,0);
  }
  else {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xd4))
                      (*(short *)(*(int *)(param_1 + 0x2c) + 0xd0) + param_1);
    if (iVar3 == 8) {
      uVar1 = FUN_ram_00039ca6();
      uVar2 = FUN_ram_0005d95c(param_1 + 0x7c,param_2,(int)param_3,uVar1,uVar1);
    }
  }
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x124))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x120) + param_1);
  if (param_2 < 6) {
    if ((*(char *)(param_1 + 0x68) != '\0') && (*(int *)(param_1 + 0x78) != 0)) {
      uVar1 = 0xa3;
      uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
LAB_ram_0005dab2:
      FUN_ram_0005cbfa(param_1 + 0x7c,*(undefined1 *)(param_1 + 0x73),uVar1,uVar2);
    }
  }
  else {
    if (param_2 != 6) goto LAB_ram_0005dac0;
    if (*(int *)(param_1 + 0x78) != 0) {
      uVar1 = 0x83;
      uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
      goto LAB_ram_0005dab2;
    }
  }
  uVar2 = 1;
LAB_ram_0005dac0:
  FUN_ram_0006852e(param_1);
  piVar4 = (int *)FUN_ram_00050760();
  (**(code **)(*piVar4 + 0x44))((int)*(short *)(*piVar4 + 0x40) + (int)piVar4);
  return uVar2;
}


/* ---- disassembly ----
ram:0005d9d6  addi -0x18,sp,sp
ram:0005d9da  st.w lp,0x14[sp]
ram:0005d9de  st.w r26,0x10[sp]
ram:0005d9e2  st.w r27,0xc[sp]
ram:0005d9e6  st.w r28,0x8[sp]
ram:0005d9ea  st.w r29,0x4[sp]
ram:0005d9ee  mov r6,r29
ram:0005d9f0  ld.w 0x2c[r29],r11
ram:0005d9f4  mov r7,r28
ram:0005d9f6  zxb r28
ram:0005d9f8  mov r8,r26
ram:0005d9fa  ld.h 0xd0[r11],r16
ram:0005d9fe  sxb r26
ram:0005da00  mov 0x0,r27
ram:0005da02  ld.w 0xd4[r11],r15
ram:0005da06  mov r16,r6
ram:0005da08  add r29,r6
ram:0005da0a  mov 0x5da12,lp
ram:0005da10  jmp [r15]
ram:0005da12  cmp 0x9,r10
ram:0005da14  bne 0x0005da34
ram:0005da16  jarl 0x00039c8c,lp
ram:0005da1a  movea 0x7c,r29,r6
ram:0005da1e  mov r28,r7
ram:0005da20  mov r26,r8
ram:0005da22  cmp r0,r10
ram:0005da24  setfe r9
ram:0005da28  st.w r0,0x0[sp]
ram:0005da2c  jarl 0x0005d95c,lp
ram:0005da30  mov r10,r27
ram:0005da32  br 0x0005da68
ram:0005da34  LAB_ram_0005da34: ld.w 0x2c[r29],r10
ram:0005da38  ld.h 0xd0[r10],r17
ram:0005da3c  ld.w 0xd4[r10],r16
ram:0005da40  mov 0x5da4c,lp
ram:0005da46  mov r17,r6
ram:0005da48  add r29,r6
ram:0005da4a  jmp [r16]
ram:0005da4c  cmp 0x8,r10
ram:0005da4e  bne 0x0005da68
ram:0005da50  jarl 0x00039ca6,lp
ram:0005da54  movea 0x7c,r29,r6
ram:0005da58  mov r28,r7
ram:0005da5a  mov r26,r8
ram:0005da5c  mov r10,r9
ram:0005da5e  st.w r10,0x0[sp]
ram:0005da62  jarl 0x0005d95c,lp
ram:0005da66  mov r10,r27
ram:0005da68  LAB_ram_0005da68: ld.w 0x2c[r29],r11
ram:0005da6c  ld.h 0x120[r11],r10
ram:0005da70  ld.w 0x124[r11],r17
ram:0005da74  mov 0x5da80,lp
ram:0005da7a  mov r10,r6
ram:0005da7c  add r29,r6
ram:0005da7e  jmp [r17]
ram:0005da80  cmp 0x6,r28
ram:0005da82  bc 0x0005da88
ram:0005da84  be 0x0005daa2
ram:0005da86  br 0x0005dac0
ram:0005da88  LAB_ram_0005da88: ld.bu 0x68[r29],r16
ram:0005da8c  cmp r0,r16
ram:0005da8e  be 0x0005dabe
ram:0005da90  ld.w 0x78[r29],r10
ram:0005da94  cmp r0,r10
ram:0005da96  be 0x0005dabe
ram:0005da98  movea 0xa3,r0,r8
ram:0005da9c  ld.bu 0x17c[r10],r9
ram:0005daa0  br 0x0005dab2
ram:0005daa2  LAB_ram_0005daa2: ld.w 0x78[r29],r10
ram:0005daa6  cmp r0,r10
ram:0005daa8  be 0x0005dabe
ram:0005daaa  movea 0x83,r0,r8
ram:0005daae  ld.bu 0x17c[r10],r9
ram:0005dab2  LAB_ram_0005dab2: ld.bu 0x73[r29],r7
ram:0005dab6  movea 0x7c,r29,r6
ram:0005daba  jarl 0x0005cbfa,lp
ram:0005dabe  LAB_ram_0005dabe: mov 0x1,r27
ram:0005dac0  LAB_ram_0005dac0: mov r29,r6
ram:0005dac2  jarl 0x0006852e,lp
ram:0005dac6  jarl 0x00050760,lp
ram:0005daca  ld.w 0x0[r10],r11
ram:0005dace  ld.h 0x40[r11],r13
ram:0005dad2  ld.w 0x44[r11],r12
ram:0005dad6  mov 0x5dae2,lp
ram:0005dadc  mov r13,r6
ram:0005dade  add r10,r6
ram:0005dae0  jmp [r12]
ram:0005dae2  mov r27,r10
ram:0005dae4  zxb r10
ram:0005dae6  ld.w 0x10[sp],r26
ram:0005daea  ld.w 0xc[sp],r27
ram:0005daee  ld.w 0x8[sp],r28
ram:0005daf2  ld.w 0x4[sp],r29
ram:0005daf6  ld.w 0x14[sp],lp
ram:0005dafa  addi 0x18,sp,sp
ram:0005dafe  jmp [lp]
*/
