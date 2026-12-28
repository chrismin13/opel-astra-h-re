// FUN_ram_000580a0 @ ram:000580a0  (234 bytes)

void FUN_ram_000580a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = ((int)*(short *)(param_1 + 0x18a) & 0x38U) >> 3;
  uVar1 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("CMenuCtrlPanel::Select - Active Ctrl Panel: %d, Cursor at %d",uVar4,
             (int)*(short *)(param_1 + 0x17e));
  if (uVar4 == 0) {
    if (-1 < *(short *)(param_1 + 0x17e)) {
      iVar2 = FUN_ram_0005073e();
      FUN_ram_0004fb76(iVar2 + 0x15c14,(int)*(short *)(param_1 + 0x17e));
    }
    if (*(char *)(param_1 + 0xd) == '\0') {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x34))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x30) + param_1);
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
    }
  }
  else {
    iVar2 = FUN_ram_0005073e();
    FUN_ram_0004fb76(iVar2 + 0x15c14,uVar4);
    iVar2 = FUN_ram_0005073e();
    iVar3 = (uint)*(byte *)(uVar4 + iVar2 + 0x15c14 + 0x1333) * 400 + iVar2 + 0x15c14;
    iVar2 = *(int *)(iVar3 + 0x870);
    (**(code **)(iVar2 + 0xd4))(iVar3 + 0x844 + (int)*(short *)(iVar2 + 0xd0));
  }
  return;
}


/* ---- disassembly ----
ram:000580a0  add -0xc,sp
ram:000580a2  st.w lp,0x8[sp]
ram:000580a6  st.w r28,0x4[sp]
ram:000580aa  st.w r29,0x0[sp]
ram:000580ae  mov r6,r29
ram:000580b0  ld.h 0x18a[r29],r17
ram:000580b4  andi 0x38,r17,r28
ram:000580b8  shr 0x3,r28
ram:000580ba  zxb r28
ram:000580bc  jarl 0x00050d76,lp
ram:000580c0  mov r10,r6
ram:000580c2  mov 0x8,r7
ram:000580c4  jarl 0x0002ed06,lp
ram:000580c8  ld.h 0x17e[r29],r8
ram:000580cc  mov 0xceb08,r6
ram:000580d2  mov r28,r7
ram:000580d4  jarl 0x0002ed62,lp
ram:000580d8  cmp r0,r28
ram:000580da  bne 0x00058134
ram:000580dc  ld.h 0x17e[r29],r10
ram:000580e0  cmp r0,r10
ram:000580e2  blt 0x000580f8
ram:000580e4  jarl 0x0005073e,lp
ram:000580e8  ld.h 0x17e[r29],r7
ram:000580ec  movhi 0x1,r10,r6
ram:000580f0  movea 0x5c14,r6,r6
ram:000580f4  jarl 0x0004fb76,lp
ram:000580f8  LAB_ram_000580f8: ld.bu 0xd[r29],r16
ram:000580fc  cmp r0,r16
ram:000580fe  be 0x0005811a
ram:00058100  ld.w 0x2c[r29],r10
ram:00058104  ld.h 0x78[r10],r14
ram:00058108  ld.w 0x7c[r10],r13
ram:0005810c  mov 0x58118,lp
ram:00058112  mov r14,r6
ram:00058114  add r29,r6
ram:00058116  jmp [r13]
ram:00058118  br 0x0005817a
ram:0005811a  LAB_ram_0005811a: ld.w 0x2c[r29],r12
ram:0005811e  ld.h 0x30[r12],r11
ram:00058122  ld.w 0x34[r12],r10
ram:00058126  mov 0x58132,lp
ram:0005812c  mov r11,r6
ram:0005812e  add r29,r6
ram:00058130  jmp [r10]
ram:00058132  br 0x0005817a
ram:00058134  LAB_ram_00058134: jarl 0x0005073e,lp
ram:00058138  movhi 0x1,r10,r6
ram:0005813c  movea 0x5c14,r6,r6
ram:00058140  mov r28,r7
ram:00058142  jarl 0x0004fb76,lp
ram:00058146  jarl 0x0005073e,lp
ram:0005814a  movhi 0x1,r10,r13
ram:0005814e  movea 0x5c14,r13,r13
ram:00058152  mov r28,r12
ram:00058154  add r13,r12
ram:00058156  ld.bu 0x1333[r12],r10
ram:0005815a  mulhi 0x190,r10,r11
ram:0005815e  add r13,r11
ram:00058160  ld.w 0x870[r11],r10
ram:00058164  ld.h 0xd0[r10],r14
ram:00058168  ld.w 0xd4[r10],r13
ram:0005816c  addi 0x844,r11,r6
ram:00058170  mov 0x5817a,lp
ram:00058176  add r14,r6
ram:00058178  jmp [r13]
ram:0005817a  LAB_ram_0005817a: ld.w 0x4[sp],r28
ram:0005817e  ld.w 0x0[sp],r29
ram:00058182  ld.w 0x8[sp],lp
ram:00058186  add 0xc,sp
ram:00058188  jmp [lp]
*/
