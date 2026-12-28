// FUN_ram_0007d868 @ ram:0007d868  (306 bytes)

void FUN_ram_0007d868(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 auStack_4c [64];
  
  local_4e = DAT_ram_000d65f0;
  local_4d = DAT_ram_000d65f1;
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"Heat-St:");
  FUN_ram_0008c466(param_2,0,0x10);
  uVar1 = FUN_ram_00042eec();
  if (uVar1 < 2) {
    if (uVar1 != 0) {
      FUN_ram_000bd96e(auStack_4c,"FIRST");
      goto LAB_ram_0007d918;
    }
  }
  else {
    if (uVar1 < 3) {
      FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d65fc);
      goto LAB_ram_0007d918;
    }
    if (uVar1 != 3) {
      if (uVar1 == 4) {
        FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d660c);
      }
      else {
        FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d6614);
      }
      goto LAB_ram_0007d918;
    }
  }
  FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d6604);
LAB_ram_0007d918:
  FUN_ram_0008c312(param_2,auStack_4c);
  FUN_ram_0008c466(param_2,1,0x11);
  FUN_ram_0008c312(param_2,"SCL-MS:");
  FUN_ram_0008c612(param_2,0);
  iVar2 = eeprom_read(0x92,&local_4e,2);
  if (iVar2 == 0) {
    FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d6614);
  }
  else {
    FUN_ram_000bd96e(auStack_4c,"%02X%02X",local_4d,local_4e);
  }
  FUN_ram_0008c312(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007d868  addi -0x50,sp,sp
ram:0007d86c  st.w lp,0x4c[sp]
ram:0007d870  st.w r28,0x48[sp]
ram:0007d874  st.w r29,0x44[sp]
ram:0007d878  mov r7,r28
ram:0007d87a  mov 0xd65f0,r17
ram:0007d880  movea 0x2,sp,r16
ram:0007d884  ld.b 0x0[r17],r15
ram:0007d888  st.b r15,0x0[r16]
ram:0007d88c  ld.b 0x1[r17],r14
ram:0007d890  st.b r14,0x1[r16]
ram:0007d894  movea 0x4,sp,r29
ram:0007d898  mov r28,r6
ram:0007d89a  mov 0x0,r7
ram:0007d89c  mov 0x0,r8
ram:0007d89e  jarl 0x0008bf60,lp
ram:0007d8a2  mov r28,r6
ram:0007d8a4  mov 0xd661c,r7
ram:0007d8aa  jarl 0x0008c312,lp
ram:0007d8ae  mov r28,r6
ram:0007d8b0  mov 0x0,r7
ram:0007d8b2  movea 0x10,r0,r8
ram:0007d8b6  jarl 0x0008c466,lp
ram:0007d8ba  jarl 0x00042eec,lp
ram:0007d8be  cmp 0x2,r10
ram:0007d8c0  bnc 0x0007d8c8
ram:0007d8c2  cmp 0x1,r10
ram:0007d8c4  bc 0x0007d8f0
ram:0007d8c6  br 0x0007d8d4
ram:0007d8c8  LAB_ram_0007d8c8: cmp 0x3,r10
ram:0007d8ca  bc 0x0007d8e2
ram:0007d8cc  be 0x0007d8f0
ram:0007d8ce  cmp 0x4,r10
ram:0007d8d0  be 0x0007d8fe
ram:0007d8d2  br 0x0007d90c
ram:0007d8d4  LAB_ram_0007d8d4: mov r29,r6
ram:0007d8d6  mov 0xd65f4,r7
ram:0007d8dc  jarl 0x000bd96e,lp
ram:0007d8e0  br 0x0007d918
ram:0007d8e2  LAB_ram_0007d8e2: mov r29,r6
ram:0007d8e4  mov 0xd65fc,r7
ram:0007d8ea  jarl 0x000bd96e,lp
ram:0007d8ee  br 0x0007d918
ram:0007d8f0  LAB_ram_0007d8f0: mov r29,r6
ram:0007d8f2  mov 0xd6604,r7
ram:0007d8f8  jarl 0x000bd96e,lp
ram:0007d8fc  br 0x0007d918
ram:0007d8fe  LAB_ram_0007d8fe: mov r29,r6
ram:0007d900  mov 0xd660c,r7
ram:0007d906  jarl 0x000bd96e,lp
ram:0007d90a  br 0x0007d918
ram:0007d90c  LAB_ram_0007d90c: mov r29,r6
ram:0007d90e  mov 0xd6614,r7
ram:0007d914  jarl 0x000bd96e,lp
ram:0007d918  LAB_ram_0007d918: mov r28,r6
ram:0007d91a  mov r29,r7
ram:0007d91c  jarl 0x0008c312,lp
ram:0007d920  mov r28,r6
ram:0007d922  mov 0x1,r7
ram:0007d924  movea 0x11,r0,r8
ram:0007d928  jarl 0x0008c466,lp
ram:0007d92c  mov r28,r6
ram:0007d92e  mov 0xd65e8,r7
ram:0007d934  jarl 0x0008c312,lp
ram:0007d938  mov r28,r6
ram:0007d93a  mov 0x0,r7
ram:0007d93c  jarl 0x0008c612,lp
ram:0007d940  movea 0x92,r0,r6
ram:0007d944  movea 0x2,sp,r7
ram:0007d948  mov 0x2,r8
ram:0007d94a  jarl 0x0006aab0,lp
ram:0007d94e  cmp r0,r10
ram:0007d950  be 0x0007d974
ram:0007d952  mov r29,r6
ram:0007d954  movea 0x2,sp,r12
ram:0007d958  addi 0x1,r12,r13
ram:0007d95c  ld.bu 0x0[r13],r11
ram:0007d960  mov r11,r8
ram:0007d962  ld.bu 0x2[sp],r10
ram:0007d966  mov r10,r9
ram:0007d968  mov 0xd6628,r7
ram:0007d96e  jarl 0x000bd96e,lp
ram:0007d972  br 0x0007d980
ram:0007d974  LAB_ram_0007d974: mov r29,r6
ram:0007d976  mov 0xd6614,r7
ram:0007d97c  jarl 0x000bd96e,lp
ram:0007d980  LAB_ram_0007d980: mov r28,r6
ram:0007d982  mov r29,r7
ram:0007d984  jarl 0x0008c312,lp
ram:0007d988  ld.w 0x4c[sp],lp
ram:0007d98c  ld.w 0x44[sp],r29
ram:0007d990  ld.w 0x48[sp],r28
ram:0007d994  addi 0x50,sp,sp
ram:0007d998  jmp [lp]
*/
