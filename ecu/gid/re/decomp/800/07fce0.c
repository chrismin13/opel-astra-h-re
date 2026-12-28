// FUN_ram_0007fce0 @ ram:0007fce0  (298 bytes)

void FUN_ram_0007fce0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined1 auStack_58 [16];
  undefined2 local_48;
  undefined1 auStack_44 [38];
  undefined2 local_1e;
  undefined1 auStack_1c [4];
  ushort uStack_18;
  
  iVar1 = FUN_ram_000732d2();
  iVar1 = *(int *)(iVar1 + 0x1c64);
  FUN_ram_0007f39c(iVar1,auStack_1c,*(undefined4 *)(param_1 + 0x638));
  local_1e = 0;
  uVar2 = FUN_ram_0007fe0a(param_1,auStack_1c,auStack_44,0x14);
  FUN_ram_0008b59a(param_1 + 0xcc,auStack_44,uVar2);
  if (uStack_18 == 0) {
    uVar3 = *(ushort *)(param_1 + 0xd2) | 0x4000;
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0xd2) & 0xbfff;
  }
  if (uStack_18 == 1) {
    FUN_ram_0008b696(param_1 + 0xcc,0x22);
  }
  else if (1 < uStack_18) {
    FUN_ram_0008b696(param_1 + 0xcc,10);
  }
  FUN_ram_0008b3de(param_1 + 0xcc,uVar3);
  local_48 = 0;
  uVar2 = FUN_ram_0007fe6c(param_1,auStack_1c,auStack_58,9);
  FUN_ram_0008b59a(param_1 + 0x1dc,auStack_58,uVar2);
  if (*(int *)(iVar1 + 0x10) == 0) {
    FUN_ram_0008b656(param_1 + 0x2ec,6);
  }
  else {
    FUN_ram_0008b656(param_1 + 0x2ec,9);
  }
  if (*(int *)(iVar1 + 0x10) == 1) {
    uVar3 = *(ushort *)(param_1 + 0x62e) & 0xbfff;
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0x62e) | 0x4000;
  }
  FUN_ram_0008b3de(param_1 + 0x628,uVar3);
  return;
}


/* ---- disassembly ----
ram:0007fce0  addi -0x58,sp,sp
ram:0007fce4  st.w lp,0x54[sp]
ram:0007fce8  st.w r27,0x50[sp]
ram:0007fcec  st.w r28,0x4c[sp]
ram:0007fcf0  st.w r29,0x48[sp]
ram:0007fcf4  mov r6,r28
ram:0007fcf6  jarl 0x000732d2,lp
ram:0007fcfa  ld.w 0x1c64[r10],r27
ram:0007fcfe  mov r27,r6
ram:0007fd00  ld.w 0x638[r28],r8
ram:0007fd04  movea 0x3c,sp,r7
ram:0007fd08  jarl 0x0007f39c,lp
ram:0007fd0c  movea 0x14,sp,r16
ram:0007fd10  addi 0x26,r16,r17
ram:0007fd14  st.h r0,0x0[r17]
ram:0007fd18  mov r28,r6
ram:0007fd1a  movea 0x3c,sp,r7
ram:0007fd1e  movea 0x14,sp,r8
ram:0007fd22  movea 0x14,r0,r9
ram:0007fd26  jarl 0x0007fe0a,lp
ram:0007fd2a  movea 0xcc,r28,r6
ram:0007fd2e  mov r10,r15
ram:0007fd30  mov r15,r8
ram:0007fd32  movea 0x14,sp,r7
ram:0007fd36  jarl 0x0008b59a,lp
ram:0007fd3a  ld.hu 0xd2[r28],r29
ram:0007fd3e  ld.hu 0x40[sp],r14
ram:0007fd42  cmp r0,r14
ram:0007fd44  bnh 0x0007fd4e
ram:0007fd46  andi 0xbfff,r29,r29
ram:0007fd4a  zxh r29
ram:0007fd4c  br 0x0007fd52
ram:0007fd4e  LAB_ram_0007fd4e: ori 0x4000,r29,r29
ram:0007fd52  LAB_ram_0007fd52: ld.hu 0x40[sp],r13
ram:0007fd56  cmp 0x1,r13
ram:0007fd58  bne 0x0007fd68
ram:0007fd5a  movea 0xcc,r28,r6
ram:0007fd5e  movea 0x22,r0,r7
ram:0007fd62  jarl 0x0008b696,lp
ram:0007fd66  br 0x0007fd7a
ram:0007fd68  LAB_ram_0007fd68: ld.hu 0x40[sp],r12
ram:0007fd6c  cmp 0x1,r12
ram:0007fd6e  bnh 0x0007fd7a
ram:0007fd70  movea 0xcc,r28,r6
ram:0007fd74  mov 0xa,r7
ram:0007fd76  jarl 0x0008b696,lp
ram:0007fd7a  LAB_ram_0007fd7a: movea 0xcc,r28,r6
ram:0007fd7e  mov r29,r11
ram:0007fd80  mov r11,r7
ram:0007fd82  jarl 0x0008b3de,lp
ram:0007fd86  movea 0x0,sp,r17
ram:0007fd8a  addi 0x10,r17,r10
ram:0007fd8e  st.h r0,0x0[r10]
ram:0007fd92  mov r28,r6
ram:0007fd94  movea 0x3c,sp,r7
ram:0007fd98  movea 0x0,sp,r8
ram:0007fd9c  mov 0x9,r9
ram:0007fd9e  jarl 0x0007fe6c,lp
ram:0007fda2  movea 0x1dc,r28,r6
ram:0007fda6  mov r10,r16
ram:0007fda8  mov r16,r8
ram:0007fdaa  movea 0x0,sp,r7
ram:0007fdae  jarl 0x0008b59a,lp
ram:0007fdb2  ld.w 0x10[r27],r15
ram:0007fdb6  cmp r0,r15
ram:0007fdb8  bne 0x0007fdc6
ram:0007fdba  movea 0x2ec,r28,r6
ram:0007fdbe  mov 0x6,r7
ram:0007fdc0  jarl 0x0008b656,lp
ram:0007fdc4  br 0x0007fdd0
ram:0007fdc6  LAB_ram_0007fdc6: movea 0x2ec,r28,r6
ram:0007fdca  mov 0x9,r7
ram:0007fdcc  jarl 0x0008b656,lp
ram:0007fdd0  LAB_ram_0007fdd0: ld.hu 0x62e[r28],r29
ram:0007fdd4  ld.w 0x10[r27],r14
ram:0007fdd8  cmp 0x1,r14
ram:0007fdda  bne 0x0007fde4
ram:0007fddc  andi 0xbfff,r29,r29
ram:0007fde0  zxh r29
ram:0007fde2  br 0x0007fde8
ram:0007fde4  LAB_ram_0007fde4: ori 0x4000,r29,r29
ram:0007fde8  LAB_ram_0007fde8: movea 0x628,r28,r6
ram:0007fdec  mov r29,r13
ram:0007fdee  mov r13,r7
ram:0007fdf0  jarl 0x0008b3de,lp
ram:0007fdf4  ld.w 0x54[sp],lp
ram:0007fdf8  ld.w 0x48[sp],r29
ram:0007fdfc  ld.w 0x4c[sp],r28
ram:0007fe00  ld.w 0x50[sp],r27
ram:0007fe04  addi 0x58,sp,sp
ram:0007fe08  jmp [lp]
*/
