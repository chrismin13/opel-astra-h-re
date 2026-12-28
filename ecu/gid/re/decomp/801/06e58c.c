// FUN_ram_0006e58c @ ram:0006e58c  (150 bytes)

void FUN_ram_0006e58c(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  if (param_1 < 0x7f) {
    if (0x7b < param_1) {
      if (param_1 == 0x7c) {
        FUN_ram_000acbce(&local_8,param_2,4);
        FUN_ram_0006f362(local_8);
      }
      else if (param_1 < 0x7e) {
        FUN_ram_0006f5b4();
        iVar1 = FUN_ram_0006f634();
        if (iVar1 == 0) {
          uVar2 = FUN_ram_0006f536();
          FUN_ram_0006f46a(uVar2);
        }
      }
      else {
        FUN_ram_000acbce(&local_8,param_2,4);
        FUN_ram_0006fc56(local_8);
      }
    }
  }
  else if (param_1 < 0x80) {
    FUN_ram_0006fdf6();
  }
  else if (param_1 == 0x80) {
    FUN_ram_0006ff32();
  }
  else if (param_1 == 0x81) {
    FUN_ram_0007006e();
  }
  return;
}


/* ---- disassembly ----
ram:0006e58c  add -0x8,sp
ram:0006e58e  st.w lp,0x4[sp]
ram:0006e592  mov r7,r11
ram:0006e594  mov r6,r10
ram:0006e596  movea 0x7f,r0,r18
ram:0006e59a  cmp r18,r10
ram:0006e59c  bnc 0x0006e5b2
ram:0006e59e  movea 0x7c,r0,r18
ram:0006e5a2  cmp r18,r10
ram:0006e5a4  bc 0x0006e61a
ram:0006e5a6  be 0x0006e5c6
ram:0006e5a8  movea 0x7e,r0,r18
ram:0006e5ac  cmp r18,r10
ram:0006e5ae  bc 0x0006e5dc
ram:0006e5b0  br 0x0006e5f4
ram:0006e5b2  LAB_ram_0006e5b2: movea 0x80,r0,r18
ram:0006e5b6  cmp r18,r10
ram:0006e5b8  bc 0x0006e60a
ram:0006e5ba  be 0x0006e610
ram:0006e5bc  movea 0x81,r0,r18
ram:0006e5c0  cmp r18,r10
ram:0006e5c2  be 0x0006e616
ram:0006e5c4  br 0x0006e61a
ram:0006e5c6  LAB_ram_0006e5c6: movea 0x0,sp,r6
ram:0006e5ca  mov r11,r7
ram:0006e5cc  mov 0x4,r8
ram:0006e5ce  jarl 0x000acbce,lp
ram:0006e5d2  ld.w 0x0[sp],r6
ram:0006e5d6  jarl 0x0006f362,lp
ram:0006e5da  br 0x0006e61a
ram:0006e5dc  LAB_ram_0006e5dc: jarl 0x0006f5b4,lp
ram:0006e5e0  jarl 0x0006f634,lp
ram:0006e5e4  cmp r0,r10
ram:0006e5e6  bne 0x0006e61a
ram:0006e5e8  jarl 0x0006f536,lp
ram:0006e5ec  mov r10,r6
ram:0006e5ee  jarl 0x0006f46a,lp
ram:0006e5f2  br 0x0006e61a
ram:0006e5f4  LAB_ram_0006e5f4: movea 0x0,sp,r6
ram:0006e5f8  mov r11,r7
ram:0006e5fa  mov 0x4,r8
ram:0006e5fc  jarl 0x000acbce,lp
ram:0006e600  ld.w 0x0[sp],r6
ram:0006e604  jarl 0x0006fc56,lp
ram:0006e608  br 0x0006e61a
ram:0006e60a  LAB_ram_0006e60a: jarl 0x0006fdf6,lp
ram:0006e60e  br 0x0006e61a
ram:0006e610  LAB_ram_0006e610: jarl 0x0006ff32,lp
ram:0006e614  br 0x0006e61a
ram:0006e616  LAB_ram_0006e616: jarl 0x0007006e,lp
ram:0006e61a  LAB_ram_0006e61a: ld.w 0x4[sp],lp
ram:0006e61e  add 0x8,sp
ram:0006e620  jmp [lp]
*/
