// FUN_ram_00056612 @ ram:00056612  (124 bytes)

void FUN_ram_00056612(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  *(undefined4 *)(param_1 + 0x170) = param_2;
  (**(code **)(*(int *)(param_1 + 0x124) + 0xfc))
            (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0xf8));
  uVar4 = 0;
  do {
    iVar2 = uVar4 * 0xd8 + param_1;
    sVar1 = *(short *)(*(int *)(iVar2 + 0x208) + 0xf8);
    pcVar3 = *(code **)(*(int *)(iVar2 + 0x208) + 0xfc);
    *(undefined4 *)(iVar2 + 0x254) = param_2;
    (*pcVar3)(iVar2 + 0x1dc + (int)sVar1,param_2);
    uVar4 = uVar4 + 1 & 0xffff;
  } while (uVar4 < 6);
  return;
}


/* ---- disassembly ----
ram:00056612  add -0x10,sp
ram:00056614  st.w lp,0xc[sp]
ram:00056618  st.w r27,0x8[sp]
ram:0005661c  st.w r29,0x0[sp]
ram:00056620  st.w r28,0x4[sp]
ram:00056624  mov r6,r28
ram:00056626  ld.w 0x124[r28],r10
ram:0005662a  st.w r7,0x170[r28]
ram:0005662e  movea 0xf8,r28,r6
ram:00056632  ld.h 0xf8[r10],r16
ram:00056636  ld.w 0xfc[r10],r14
ram:0005663a  mov r7,r27
ram:0005663c  mov 0x56646,lp
ram:00056642  add r16,r6
ram:00056644  jmp [r14]
ram:00056646  mov 0x0,r29
ram:00056648  LAB_ram_00056648: mov r29,r11
ram:0005664a  mul 0xd8,r11,r0
ram:0005664e  add r28,r11
ram:00056650  ld.w 0x208[r11],r10
ram:00056654  mov r27,r7
ram:00056656  mov 0x56670,lp
ram:0005665c  ld.h 0xf8[r10],r16
ram:00056660  ld.w 0xfc[r10],r15
ram:00056664  st.w r27,0x254[r11]
ram:00056668  addi 0x1dc,r11,r6
ram:0005666c  add r16,r6
ram:0005666e  jmp [r15]
ram:00056670  add 0x1,r29
ram:00056672  zxh r29
ram:00056674  cmp 0x6,r29
ram:00056676  bc 0x00056648
ram:00056678  ld.w 0x8[sp],r27
ram:0005667c  ld.w 0x4[sp],r28
ram:00056680  ld.w 0x0[sp],r29
ram:00056684  ld.w 0xc[sp],lp
ram:00056688  addi 0x10,sp,sp
ram:0005668c  jmp [lp]
*/
