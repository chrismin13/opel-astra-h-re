// FUN_ram_000580da @ ram:000580da  (234 bytes)

void FUN_ram_000580da(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = ((int)*(short *)(param_1 + 0x18a) & 0x38U) >> 3;
  uVar1 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("CMenuCtrlPanel::Select - Active Ctrl Panel: %d, Cursor at %d",uVar4,
             (int)*(short *)(param_1 + 0x17e));
  if (uVar4 == 0) {
    if (-1 < *(short *)(param_1 + 0x17e)) {
      iVar2 = FUN_ram_00050760();
      FUN_ram_0004fb98(iVar2 + 0x15c14,(int)*(short *)(param_1 + 0x17e));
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
    iVar2 = FUN_ram_00050760();
    FUN_ram_0004fb98(iVar2 + 0x15c14,uVar4);
    iVar2 = FUN_ram_00050760();
    iVar3 = (uint)*(byte *)(uVar4 + iVar2 + 0x15c14 + 0x1333) * 400 + iVar2 + 0x15c14;
    iVar2 = *(int *)(iVar3 + 0x870);
    (**(code **)(iVar2 + 0xd4))(iVar3 + 0x844 + (int)*(short *)(iVar2 + 0xd0));
  }
  return;
}


/* ---- disassembly ----
ram:000580da  add -0xc,sp
ram:000580dc  st.w lp,0x8[sp]
ram:000580e0  st.w r28,0x4[sp]
ram:000580e4  st.w r29,0x0[sp]
ram:000580e8  mov r6,r29
ram:000580ea  ld.h 0x18a[r29],r17
ram:000580ee  andi 0x38,r17,r28
ram:000580f2  shr 0x3,r28
ram:000580f4  zxb r28
ram:000580f6  jarl 0x00050d98,lp
ram:000580fa  mov r10,r6
ram:000580fc  mov 0x8,r7
ram:000580fe  jarl 0x0002ea64,lp
ram:00058102  ld.h 0x17e[r29],r8
ram:00058106  mov 0xcfb2c,r6
ram:0005810c  mov r28,r7
ram:0005810e  jarl 0x0002eac0,lp
ram:00058112  cmp r0,r28
ram:00058114  bne 0x0005816e
ram:00058116  ld.h 0x17e[r29],r10
ram:0005811a  cmp r0,r10
ram:0005811c  blt 0x00058132
ram:0005811e  jarl 0x00050760,lp
ram:00058122  ld.h 0x17e[r29],r7
ram:00058126  movhi 0x1,r10,r6
ram:0005812a  movea 0x5c14,r6,r6
ram:0005812e  jarl 0x0004fb98,lp
ram:00058132  LAB_ram_00058132: ld.bu 0xd[r29],r16
ram:00058136  cmp r0,r16
ram:00058138  be 0x00058154
ram:0005813a  ld.w 0x2c[r29],r10
ram:0005813e  ld.h 0x78[r10],r14
ram:00058142  ld.w 0x7c[r10],r13
ram:00058146  mov 0x58152,lp
ram:0005814c  mov r14,r6
ram:0005814e  add r29,r6
ram:00058150  jmp [r13]
ram:00058152  br 0x000581b4
ram:00058154  LAB_ram_00058154: ld.w 0x2c[r29],r12
ram:00058158  ld.h 0x30[r12],r11
ram:0005815c  ld.w 0x34[r12],r10
ram:00058160  mov 0x5816c,lp
ram:00058166  mov r11,r6
ram:00058168  add r29,r6
ram:0005816a  jmp [r10]
ram:0005816c  br 0x000581b4
ram:0005816e  LAB_ram_0005816e: jarl 0x00050760,lp
ram:00058172  movhi 0x1,r10,r6
ram:00058176  movea 0x5c14,r6,r6
ram:0005817a  mov r28,r7
ram:0005817c  jarl 0x0004fb98,lp
ram:00058180  jarl 0x00050760,lp
ram:00058184  movhi 0x1,r10,r13
ram:00058188  movea 0x5c14,r13,r13
ram:0005818c  mov r28,r12
ram:0005818e  add r13,r12
ram:00058190  ld.bu 0x1333[r12],r10
ram:00058194  mulhi 0x190,r10,r11
ram:00058198  add r13,r11
ram:0005819a  ld.w 0x870[r11],r10
ram:0005819e  ld.h 0xd0[r10],r14
ram:000581a2  ld.w 0xd4[r10],r13
ram:000581a6  addi 0x844,r11,r6
ram:000581aa  mov 0x581b4,lp
ram:000581b0  add r14,r6
ram:000581b2  jmp [r13]
ram:000581b4  LAB_ram_000581b4: ld.w 0x4[sp],r28
ram:000581b8  ld.w 0x0[sp],r29
ram:000581bc  ld.w 0x8[sp],lp
ram:000581c0  add 0xc,sp
ram:000581c2  jmp [lp]
*/
