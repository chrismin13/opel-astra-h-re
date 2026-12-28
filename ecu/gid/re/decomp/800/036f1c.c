// FUN_ram_00036f1c @ ram:00036f1c  (196 bytes)

void FUN_ram_00036f1c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 auStack_17 [11];
  
  *(undefined1 *)(param_1 + 0x90) = 0;
  FUN_ram_000abd58(param_1 + 0x94,0,0x24);
  iVar1 = FUN_ram_000a75a4();
  if (iVar1 == 0) {
    FUN_ram_000374b4(param_1);
    FUN_ram_000373f0(param_1);
  }
  else {
    uVar3 = 0;
    do {
      FUN_ram_00037e28(param_1,uVar3);
      *(char *)(uVar3 * 0x10 + param_1 + 8) = (char)uVar3 + '\x01';
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 9);
    FUN_ram_00037a12(param_1);
    FUN_ram_000aae26(&uStack_1c,&uStack_1b,&uStack_1a);
    FUN_ram_00008a18();
    FUN_ram_000aaa22(&uStack_19,&uStack_18,auStack_17);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    uVar2 = FUN_ram_000376c4(param_1,&uStack_1c);
    *(undefined4 *)(param_1 + 0xe0) = uVar2;
    FUN_ram_000a828c(0x96,param_1 + 0xe0,4);
  }
  return;
}


/* ---- disassembly ----
ram:00036f1c  addi -0x1c,sp,sp
ram:00036f20  st.w lp,0x18[sp]
ram:00036f24  st.w r28,0x14[sp]
ram:00036f28  st.w r29,0x10[sp]
ram:00036f2c  mov r6,r29
ram:00036f2e  st.b r0,0x90[r29]
ram:00036f32  movea 0x94,r29,r6
ram:00036f36  mov 0x0,r7
ram:00036f38  movea 0x24,r0,r8
ram:00036f3c  jarl 0x000abd58,lp
ram:00036f40  jarl 0x000a75a4,lp
ram:00036f44  cmp r0,r10
ram:00036f46  be 0x00036fc2
ram:00036f48  mov 0x0,r28
ram:00036f4a  LAB_ram_00036f4a: mov r29,r6
ram:00036f4c  mov r28,r17
ram:00036f4e  mov r17,r7
ram:00036f50  jarl 0x00037e28,lp
ram:00036f54  mov r28,r15
ram:00036f56  shl 0x4,r15
ram:00036f58  mov r15,r16
ram:00036f5a  mov r16,r14
ram:00036f5c  add r29,r14
ram:00036f5e  mov r28,r13
ram:00036f60  addi 0x1,r13,r12
ram:00036f64  mov r12,r11
ram:00036f66  zxb r11
ram:00036f68  st.b r11,0x8[r14]
ram:00036f6c  add 0x1,r28
ram:00036f6e  zxb r28
ram:00036f70  mov r28,r10
ram:00036f72  cmp 0x9,r10
ram:00036f74  bc 0x00036f4a
ram:00036f76  mov r29,r6
ram:00036f78  jarl 0x00037a12,lp
ram:00036f7c  movea 0x0,sp,r6
ram:00036f80  movea 0x1,sp,r7
ram:00036f84  movea 0x2,sp,r8
ram:00036f88  jarl 0x000aae26,lp
ram:00036f8c  jarl 0x00008a18,lp
ram:00036f90  movea 0x3,sp,r6
ram:00036f94  movea 0x4,sp,r7
ram:00036f98  movea 0x5,sp,r8
ram:00036f9c  jarl 0x000aaa22,lp
ram:00036fa0  st.w r0,0xe0[r29]
ram:00036fa4  mov r29,r6
ram:00036fa6  movea 0x0,sp,r7
ram:00036faa  jarl 0x000376c4,lp
ram:00036fae  st.w r10,0xe0[r29]
ram:00036fb2  movea 0xe0,r29,r7
ram:00036fb6  movea 0x96,r0,r6
ram:00036fba  mov 0x4,r8
ram:00036fbc  jarl 0x000a828c,lp
ram:00036fc0  br 0x00036fce
ram:00036fc2  LAB_ram_00036fc2: mov r29,r6
ram:00036fc4  jarl 0x000374b4,lp
ram:00036fc8  mov r29,r6
ram:00036fca  jarl 0x000373f0,lp
ram:00036fce  LAB_ram_00036fce: ld.w 0x18[sp],lp
ram:00036fd2  ld.w 0x10[sp],r29
ram:00036fd6  ld.w 0x14[sp],r28
ram:00036fda  addi 0x1c,sp,sp
ram:00036fde  jmp [lp]
*/
