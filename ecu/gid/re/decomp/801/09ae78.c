// FUN_ram_0009ae78 @ ram:0009ae78  (300 bytes)

void FUN_ram_0009ae78(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  iVar1 = FUN_ram_00091972(param_1,0);
  if (iVar1 == 0) {
    FUN_ram_0008e788(param_2[2],0x140);
    menu_set_cursor(param_2[2],1);
    FUN_ram_0008fef4(param_2,0);
  }
  else if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x1c))((int)*(short *)(*param_2 + 0x18) + (int)param_2);
    if ((int *)(param_1 + 0x80) == param_2) {
      uVar3 = 1;
    }
    else if ((int *)(param_1 + 0x62e8) == param_2) {
      if (*(int *)(param_1 + 0x7c) == param_1 + 0x80) {
        uVar3 = 3;
      }
      else {
        uVar3 = 2;
      }
    }
    FUN_ram_0009ebbc(param_1 + 0x80);
    FUN_ram_0009e648(param_1 + 0x62e8);
    menu_set_cursor(param_2[2],uVar3);
    if ((int *)(param_1 + 0x62e8) == param_2) {
      FUN_ram_0009b420(param_1);
    }
    uVar2 = FUN_ram_000089ea();
    FUN_ram_0003a7de(0x19,300,uVar2);
    iVar1 = FUN_ram_0009079e(param_1,param_2,0);
    if (iVar1 == 0) {
      uVar3 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ea64(uVar3,1);
      log_printf("Could not build screen\n");
    }
    else {
      *(int **)(param_1 + 0x7c) = param_2;
      FUN_ram_0008e788(param_2[2],0x140);
      menu_set_cursor(param_2[2],uVar3);
      FUN_ram_0008fef4(param_2,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009ae78  add -0x10,sp
ram:0009ae7a  st.w lp,0xc[sp]
ram:0009ae7e  st.w r27,0x8[sp]
ram:0009ae82  st.w r28,0x4[sp]
ram:0009ae86  st.w r29,0x0[sp]
ram:0009ae8a  mov r6,r28
ram:0009ae8c  mov r7,r29
ram:0009ae8e  mov 0x1,r27
ram:0009ae90  mov r28,r6
ram:0009ae92  mov 0x0,r7
ram:0009ae94  jarl 0x00091972,lp
ram:0009ae98  cmp r0,r10
ram:0009ae9a  be 0x0009af70
ram:0009ae9c  cmp r0,r29
ram:0009ae9e  be 0x0009af8e
ram:0009aea0  ld.w 0x0[r29],r10
ram:0009aea4  addi 0x18,r10,r10
ram:0009aea8  ld.h 0x0[r10],r16
ram:0009aeac  mov r16,r17
ram:0009aeae  add r29,r17
ram:0009aeb0  mov r17,r6
ram:0009aeb2  ld.w 0x4[r10],r15
ram:0009aeb6  mov 0x9aebe,lp
ram:0009aebc  jmp [r15]
ram:0009aebe  movea 0x80,r28,r14
ram:0009aec2  cmp r29,r14
ram:0009aec4  bne 0x0009aeca
ram:0009aec6  mov 0x1,r27
ram:0009aec8  br 0x0009aee4
ram:0009aeca  LAB_ram_0009aeca: movea 0x62e8,r28,r13
ram:0009aece  cmp r29,r13
ram:0009aed0  bne 0x0009aee4
ram:0009aed2  movea 0x80,r28,r12
ram:0009aed6  ld.w 0x7c[r28],r11
ram:0009aeda  cmp r12,r11
ram:0009aedc  bne 0x0009aee2
ram:0009aede  mov 0x3,r27
ram:0009aee0  br 0x0009aee4
ram:0009aee2  LAB_ram_0009aee2: mov 0x2,r27
ram:0009aee4  LAB_ram_0009aee4: movea 0x80,r28,r6
ram:0009aee8  jarl 0x0009ebbc,lp
ram:0009aeec  movea 0x62e8,r28,r6
ram:0009aef0  jarl 0x0009e648,lp
ram:0009aef4  ld.w 0x8[r29],r6
ram:0009aef8  mov r27,r10
ram:0009aefa  mov r10,r7
ram:0009aefc  jarl 0x0008e7a0,lp
ram:0009af00  movea 0x62e8,r28,r17
ram:0009af04  cmp r29,r17
ram:0009af06  bne 0x0009af0e
ram:0009af08  mov r28,r6
ram:0009af0a  jarl 0x0009b420,lp
ram:0009af0e  LAB_ram_0009af0e: jarl 0x000089ea,lp
ram:0009af12  mov r10,r8
ram:0009af14  movea 0x19,r0,r6
ram:0009af18  movea 0x12c,r0,r7
ram:0009af1c  jarl 0x0003a7de,lp
ram:0009af20  mov r28,r6
ram:0009af22  mov r29,r7
ram:0009af24  mov 0x0,r8
ram:0009af26  jarl 0x0009079e,lp
ram:0009af2a  cmp r0,r10
ram:0009af2c  be 0x0009af54
ram:0009af2e  st.w r29,0x7c[r28]
ram:0009af32  ld.w 0x8[r29],r6
ram:0009af36  movea 0x140,r0,r7
ram:0009af3a  jarl 0x0008e788,lp
ram:0009af3e  ld.w 0x8[r29],r6
ram:0009af42  mov r27,r16
ram:0009af44  mov r16,r7
ram:0009af46  jarl 0x0008e7a0,lp
ram:0009af4a  mov r29,r6
ram:0009af4c  mov 0x0,r7
ram:0009af4e  jarl 0x0008fef4,lp
ram:0009af52  br 0x0009af8e
ram:0009af54  LAB_ram_0009af54: ld.w 0x5c[r28],r6
ram:0009af58  jarl 0x0002e9d0,lp
ram:0009af5c  mov r10,r6
ram:0009af5e  mov 0x1,r7
ram:0009af60  jarl 0x0002ea64,lp
ram:0009af64  mov 0xdaf80,r6
ram:0009af6a  jarl 0x0002eac0,lp
ram:0009af6e  br 0x0009af8e
ram:0009af70  LAB_ram_0009af70: ld.w 0x8[r29],r6
ram:0009af74  movea 0x140,r0,r7
ram:0009af78  jarl 0x0008e788,lp
ram:0009af7c  ld.w 0x8[r29],r6
ram:0009af80  mov 0x1,r7
ram:0009af82  jarl 0x0008e7a0,lp
ram:0009af86  mov r29,r6
ram:0009af88  mov 0x0,r7
ram:0009af8a  jarl 0x0008fef4,lp
ram:0009af8e  LAB_ram_0009af8e: ld.w 0xc[sp],lp
ram:0009af92  ld.w 0x0[sp],r29
ram:0009af96  ld.w 0x4[sp],r28
ram:0009af9a  ld.w 0x8[sp],r27
ram:0009af9e  addi 0x10,sp,sp
ram:0009afa2  jmp [lp]
*/
