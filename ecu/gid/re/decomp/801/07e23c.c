// FUN_ram_0007e23c @ ram:0007e23c  (308 bytes)

void FUN_ram_0007e23c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack_57;
  undefined1 uStack_56;
  char cStack_55;
  undefined4 uStack_54;
  undefined1 auStack_50 [64];
  
  auStack_50[0] = 0;
  uVar1 = FUN_ram_00073590();
  iVar2 = FUN_ram_00074bf6(uVar1);
  (**(code **)(*(int *)(iVar2 + 100) + 0x24))
            (*(short *)(*(int *)(iVar2 + 100) + 0x20) + iVar2,&uStack_54);
  iVar2 = FUN_ram_000be4c6(uStack_54,&DAT_ram_000d68c8);
  if ((iVar2 == 0) || (iVar2 = FUN_ram_000be4c6(uStack_54,&DAT_ram_000d68bc), iVar2 == 0)) {
    FUN_ram_000bd96e(auStack_50,"%s%cC",uStack_54,0xb0);
  }
  else {
    FUN_ram_000bd96e(auStack_50,&DAT_ram_000d68b4,uStack_54);
  }
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"Display:");
  FUN_ram_0008c466(param_2,0,0x10);
  FUN_ram_0008c312(param_2,auStack_50);
  FUN_ram_0007e486(param_1,&uStack_57,&uStack_56,&cStack_55);
  if (cStack_55 == '\0') {
    FUN_ram_000bd96e(auStack_50,&DAT_ram_000d68b8);
  }
  else {
    FUN_ram_000bd96e(auStack_50,&DAT_ram_000d68d0);
  }
  FUN_ram_0008c466(param_2,1,0x12);
  FUN_ram_0008c312(param_2,"Ice-Ack:");
  FUN_ram_0008c612(param_2,0);
  FUN_ram_0008c312(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007e23c  addi -0x58,sp,sp
ram:0007e240  st.w lp,0x54[sp]
ram:0007e244  st.w r27,0x50[sp]
ram:0007e248  st.w r28,0x4c[sp]
ram:0007e24c  st.w r29,0x48[sp]
ram:0007e250  mov r6,r27
ram:0007e252  mov r7,r29
ram:0007e254  st.b r0,0x8[sp]
ram:0007e258  movea 0x8,sp,r28
ram:0007e25c  jarl 0x00073590,lp
ram:0007e260  mov r10,r6
ram:0007e262  jarl 0x00074bf6,lp
ram:0007e266  mov r10,r11
ram:0007e268  ld.w 0x64[r11],r10
ram:0007e26c  addi 0x20,r10,r10
ram:0007e270  ld.h 0x0[r10],r16
ram:0007e274  mov r16,r17
ram:0007e276  add r11,r17
ram:0007e278  mov r17,r6
ram:0007e27a  movea 0x4,sp,r7
ram:0007e27e  ld.w 0x4[r10],r15
ram:0007e282  mov 0x7e28a,lp
ram:0007e288  jmp [r15]
ram:0007e28a  ld.w 0x4[sp],r6
ram:0007e28e  mov 0xd68c8,r7
ram:0007e294  jarl 0x000be4c6,lp
ram:0007e298  cmp r0,r10
ram:0007e29a  be 0x0007e2ae
ram:0007e29c  ld.w 0x4[sp],r6
ram:0007e2a0  mov 0xd68bc,r7
ram:0007e2a6  jarl 0x000be4c6,lp
ram:0007e2aa  cmp r0,r10
ram:0007e2ac  bne 0x0007e2c4
ram:0007e2ae  LAB_ram_0007e2ae: mov r28,r6
ram:0007e2b0  ld.w 0x4[sp],r8
ram:0007e2b4  mov 0xd68c0,r7
ram:0007e2ba  movea 0xb0,r0,r9
ram:0007e2be  jarl 0x000bd96e,lp
ram:0007e2c2  br 0x0007e2d4
ram:0007e2c4  LAB_ram_0007e2c4: mov r28,r6
ram:0007e2c6  ld.w 0x4[sp],r8
ram:0007e2ca  mov 0xd68b4,r7
ram:0007e2d0  jarl 0x000bd96e,lp
ram:0007e2d4  LAB_ram_0007e2d4: mov r29,r6
ram:0007e2d6  mov 0x0,r7
ram:0007e2d8  mov 0x0,r8
ram:0007e2da  jarl 0x0008bf60,lp
ram:0007e2de  mov r29,r6
ram:0007e2e0  mov 0xd68d4,r7
ram:0007e2e6  jarl 0x0008c312,lp
ram:0007e2ea  mov r29,r6
ram:0007e2ec  mov 0x0,r7
ram:0007e2ee  movea 0x10,r0,r8
ram:0007e2f2  jarl 0x0008c466,lp
ram:0007e2f6  mov r29,r6
ram:0007e2f8  mov r28,r7
ram:0007e2fa  jarl 0x0008c312,lp
ram:0007e2fe  mov r27,r6
ram:0007e300  movea 0x1,sp,r7
ram:0007e304  movea 0x2,sp,r8
ram:0007e308  movea 0x3,sp,r9
ram:0007e30c  jarl 0x0007e486,lp
ram:0007e310  ld.bu 0x3[sp],r14
ram:0007e314  cmp r0,r14
ram:0007e316  be 0x0007e326
ram:0007e318  mov r28,r6
ram:0007e31a  mov 0xd68d0,r7
ram:0007e320  jarl 0x000bd96e,lp
ram:0007e324  br 0x0007e332
ram:0007e326  LAB_ram_0007e326: mov r28,r6
ram:0007e328  mov 0xd68b8,r7
ram:0007e32e  jarl 0x000bd96e,lp
ram:0007e332  LAB_ram_0007e332: mov r29,r6
ram:0007e334  mov 0x1,r7
ram:0007e336  movea 0x12,r0,r8
ram:0007e33a  jarl 0x0008c466,lp
ram:0007e33e  mov r29,r6
ram:0007e340  mov 0xd68e0,r7
ram:0007e346  jarl 0x0008c312,lp
ram:0007e34a  mov r29,r6
ram:0007e34c  mov 0x0,r7
ram:0007e34e  jarl 0x0008c612,lp
ram:0007e352  mov r29,r6
ram:0007e354  mov r28,r7
ram:0007e356  jarl 0x0008c312,lp
ram:0007e35a  ld.w 0x54[sp],lp
ram:0007e35e  ld.w 0x48[sp],r29
ram:0007e362  ld.w 0x4c[sp],r28
ram:0007e366  ld.w 0x50[sp],r27
ram:0007e36a  addi 0x58,sp,sp
ram:0007e36e  jmp [lp]
*/
