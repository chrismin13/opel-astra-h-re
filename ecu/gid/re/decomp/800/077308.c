// FUN_ram_00077308 @ ram:00077308  (228 bytes)

void FUN_ram_00077308(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_10 [4];
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::PrintValueString()+++\n");
  uVar1 = FUN_ram_00076ee4(param_1);
  uVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x24))
                    (*(short *)(*(int *)(param_1 + 100) + 0x20) + param_1,auStack_10);
  if (uVar2 == 0) {
    FUN_ram_000773ec(param_1,uVar1);
  }
  else if (uVar2 == 1) {
    FUN_ram_00077e1a(param_1,&DAT_ram_000d444c);
    FUN_ram_00077938(param_1,0,0);
  }
  else if (uVar2 < 3) {
    FUN_ram_00077e1a(param_1,&DAT_ram_000d4448);
    FUN_ram_00077938(param_1,0,0);
  }
  else if (uVar2 == 3) {
    FUN_ram_00077e1a(param_1,&DAT_ram_000d444a);
    FUN_ram_00077938(param_1,0,0);
  }
  else {
    FUN_ram_00071126(param_1,0,"Unknown OAT value state.");
  }
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::PrintValueString()---\n");
  return;
}


/* ---- disassembly ----
ram:00077308  add -0x10,sp
ram:0007730a  st.w lp,0xc[sp]
ram:0007730e  st.w r28,0x8[sp]
ram:00077312  st.w r29,0x4[sp]
ram:00077316  mov r6,r29
ram:00077318  mov 0xf,r6
ram:0007731a  movea 0x20,r0,r7
ram:0007731e  jarl 0x0002ed1a,lp
ram:00077322  mov 0xd4454,r6
ram:00077328  jarl 0x0002ed62,lp
ram:0007732c  mov r29,r6
ram:0007732e  jarl 0x00076ee4,lp
ram:00077332  mov r10,r28
ram:00077334  ld.w 0x64[r29],r10
ram:00077338  addi 0x20,r10,r10
ram:0007733c  ld.h 0x0[r10],r16
ram:00077340  mov r16,r17
ram:00077342  add r29,r17
ram:00077344  mov r17,r6
ram:00077346  movea 0x0,sp,r7
ram:0007734a  ld.w 0x4[r10],r15
ram:0007734e  mov 0x77356,lp
ram:00077354  jmp [r15]
ram:00077356  cmp 0x1,r10
ram:00077358  bc 0x00077364
ram:0007735a  be 0x00077370
ram:0007735c  cmp 0x3,r10
ram:0007735e  bc 0x00077388
ram:00077360  be 0x000773a0
ram:00077362  br 0x000773b8
ram:00077364  LAB_ram_00077364: mov r29,r6
ram:00077366  mov r28,r14
ram:00077368  mov r14,r7
ram:0007736a  jarl 0x000773ec,lp
ram:0007736e  br 0x000773c6
ram:00077370  LAB_ram_00077370: mov r29,r6
ram:00077372  mov 0xd444c,r7
ram:00077378  jarl 0x00077e1a,lp
ram:0007737c  mov r29,r6
ram:0007737e  mov 0x0,r7
ram:00077380  mov 0x0,r8
ram:00077382  jarl 0x00077938,lp
ram:00077386  br 0x000773c6
ram:00077388  LAB_ram_00077388: mov r29,r6
ram:0007738a  mov 0xd4448,r7
ram:00077390  jarl 0x00077e1a,lp
ram:00077394  mov r29,r6
ram:00077396  mov 0x0,r7
ram:00077398  mov 0x0,r8
ram:0007739a  jarl 0x00077938,lp
ram:0007739e  br 0x000773c6
ram:000773a0  LAB_ram_000773a0: mov r29,r6
ram:000773a2  mov 0xd444a,r7
ram:000773a8  jarl 0x00077e1a,lp
ram:000773ac  mov r29,r6
ram:000773ae  mov 0x0,r7
ram:000773b0  mov 0x0,r8
ram:000773b2  jarl 0x00077938,lp
ram:000773b6  br 0x000773c6
ram:000773b8  LAB_ram_000773b8: mov r29,r6
ram:000773ba  mov 0x0,r7
ram:000773bc  mov 0xd448c,r8
ram:000773c2  jarl 0x00071126,lp
ram:000773c6  LAB_ram_000773c6: mov 0xf,r6
ram:000773c8  movea 0x20,r0,r7
ram:000773cc  jarl 0x0002ed1a,lp
ram:000773d0  mov 0xd4470,r6
ram:000773d6  jarl 0x0002ed62,lp
ram:000773da  ld.w 0xc[sp],lp
ram:000773de  ld.w 0x4[sp],r29
ram:000773e2  ld.w 0x8[sp],r28
ram:000773e6  addi 0x10,sp,sp
ram:000773ea  jmp [lp]
*/
