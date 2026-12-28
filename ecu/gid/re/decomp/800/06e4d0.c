// FUN_ram_0006e4d0 @ ram:0006e4d0  (150 bytes)

void FUN_ram_0006e4d0(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  if (param_1 < 0x7f) {
    if (0x7b < param_1) {
      if (param_1 == 0x7c) {
        FUN_ram_000abd0e(&local_8,param_2,4);
        FUN_ram_0006f2a6(local_8);
      }
      else if (param_1 < 0x7e) {
        FUN_ram_0006f4f8();
        iVar1 = FUN_ram_0006f578();
        if (iVar1 == 0) {
          uVar2 = FUN_ram_0006f47a();
          FUN_ram_0006f3ae(uVar2);
        }
      }
      else {
        FUN_ram_000abd0e(&local_8,param_2,4);
        FUN_ram_0006fb9a(local_8);
      }
    }
  }
  else if (param_1 < 0x80) {
    FUN_ram_0006fd3a();
  }
  else if (param_1 == 0x80) {
    FUN_ram_0006fe76();
  }
  else if (param_1 == 0x81) {
    FUN_ram_0006ffb2();
  }
  return;
}


/* ---- disassembly ----
ram:0006e4d0  add -0x8,sp
ram:0006e4d2  st.w lp,0x4[sp]
ram:0006e4d6  mov r7,r11
ram:0006e4d8  mov r6,r10
ram:0006e4da  movea 0x7f,r0,r18
ram:0006e4de  cmp r18,r10
ram:0006e4e0  bnc 0x0006e4f6
ram:0006e4e2  movea 0x7c,r0,r18
ram:0006e4e6  cmp r18,r10
ram:0006e4e8  bc 0x0006e55e
ram:0006e4ea  be 0x0006e50a
ram:0006e4ec  movea 0x7e,r0,r18
ram:0006e4f0  cmp r18,r10
ram:0006e4f2  bc 0x0006e520
ram:0006e4f4  br 0x0006e538
ram:0006e4f6  LAB_ram_0006e4f6: movea 0x80,r0,r18
ram:0006e4fa  cmp r18,r10
ram:0006e4fc  bc 0x0006e54e
ram:0006e4fe  be 0x0006e554
ram:0006e500  movea 0x81,r0,r18
ram:0006e504  cmp r18,r10
ram:0006e506  be 0x0006e55a
ram:0006e508  br 0x0006e55e
ram:0006e50a  LAB_ram_0006e50a: movea 0x0,sp,r6
ram:0006e50e  mov r11,r7
ram:0006e510  mov 0x4,r8
ram:0006e512  jarl 0x000abd0e,lp
ram:0006e516  ld.w 0x0[sp],r6
ram:0006e51a  jarl 0x0006f2a6,lp
ram:0006e51e  br 0x0006e55e
ram:0006e520  LAB_ram_0006e520: jarl 0x0006f4f8,lp
ram:0006e524  jarl 0x0006f578,lp
ram:0006e528  cmp r0,r10
ram:0006e52a  bne 0x0006e55e
ram:0006e52c  jarl 0x0006f47a,lp
ram:0006e530  mov r10,r6
ram:0006e532  jarl 0x0006f3ae,lp
ram:0006e536  br 0x0006e55e
ram:0006e538  LAB_ram_0006e538: movea 0x0,sp,r6
ram:0006e53c  mov r11,r7
ram:0006e53e  mov 0x4,r8
ram:0006e540  jarl 0x000abd0e,lp
ram:0006e544  ld.w 0x0[sp],r6
ram:0006e548  jarl 0x0006fb9a,lp
ram:0006e54c  br 0x0006e55e
ram:0006e54e  LAB_ram_0006e54e: jarl 0x0006fd3a,lp
ram:0006e552  br 0x0006e55e
ram:0006e554  LAB_ram_0006e554: jarl 0x0006fe76,lp
ram:0006e558  br 0x0006e55e
ram:0006e55a  LAB_ram_0006e55a: jarl 0x0006ffb2,lp
ram:0006e55e  LAB_ram_0006e55e: ld.w 0x4[sp],lp
ram:0006e562  add 0x8,sp
ram:0006e564  jmp [lp]
*/
