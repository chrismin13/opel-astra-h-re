// FUN_ram_0007e93c @ ram:0007e93c  (266 bytes)

void FUN_ram_0007e93c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 auStack_48 [64];
  
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d59cc);
  FUN_ram_0008baa0(param_2,0,0xb);
  if (DAT_ram_01003f80 != '\0') {
    FUN_ram_0003658e(&DAT_ram_01003f7c,&uStack_4b);
    FUN_ram_000bcaae(auStack_48,"%.2d:%.2d",uStack_4b,uStack_4a);
    FUN_ram_0008b94c(param_2,auStack_48);
  }
  FUN_ram_0008baa0(param_2,1,0xc);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d59d4);
  FUN_ram_0008baa0(param_2,0,0x14);
  if (DAT_ram_01003f84 == '\0') {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d59dc);
  }
  else {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d59c4);
  }
  FUN_ram_0008baa0(param_2,1,0x15);
  FUN_ram_0008b94c(param_2,"CorrRDS:");
  FUN_ram_0008bc4c(param_2,0);
  iVar1 = FUN_ram_00036906(&DAT_ram_01003f6c);
  if (iVar1 == 0) {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d59c8);
  }
  else {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d59df);
  }
  return;
}


/* ---- disassembly ----
ram:0007e93c  addi -0x4c,sp,sp
ram:0007e940  st.w lp,0x48[sp]
ram:0007e944  st.w r29,0x44[sp]
ram:0007e948  mov r7,r29
ram:0007e94a  mov r29,r6
ram:0007e94c  mov 0x0,r7
ram:0007e94e  mov 0x0,r8
ram:0007e950  jarl 0x0008b59a,lp
ram:0007e954  mov r29,r6
ram:0007e956  mov 0xd59cc,r7
ram:0007e95c  jarl 0x0008b94c,lp
ram:0007e960  mov r29,r6
ram:0007e962  mov 0x0,r7
ram:0007e964  mov 0xb,r8
ram:0007e966  jarl 0x0008baa0,lp
ram:0007e96a  movhi 0x100,r0,r17
ram:0007e96e  ld.bu 0x3f80[r17],r17
ram:0007e972  cmp r0,r17
ram:0007e974  be 0x0007e9a8
ram:0007e976  mov 0x1003f7c,r6
ram:0007e97c  movea 0x1,sp,r7
ram:0007e980  jarl 0x0003658e,lp
ram:0007e984  ld.bu 0x1[sp],r16
ram:0007e988  mov r16,r8
ram:0007e98a  ld.bu 0x2[sp],r15
ram:0007e98e  mov r15,r9
ram:0007e990  movea 0x4,sp,r6
ram:0007e994  mov 0xd59e4,r7
ram:0007e99a  jarl 0x000bcaae,lp
ram:0007e99e  mov r29,r6
ram:0007e9a0  movea 0x4,sp,r7
ram:0007e9a4  jarl 0x0008b94c,lp
ram:0007e9a8  LAB_ram_0007e9a8: mov r29,r6
ram:0007e9aa  mov 0x1,r7
ram:0007e9ac  mov 0xc,r8
ram:0007e9ae  jarl 0x0008baa0,lp
ram:0007e9b2  mov r29,r6
ram:0007e9b4  mov 0xd59d4,r7
ram:0007e9ba  jarl 0x0008b94c,lp
ram:0007e9be  mov r29,r6
ram:0007e9c0  mov 0x0,r7
ram:0007e9c2  movea 0x14,r0,r8
ram:0007e9c6  jarl 0x0008baa0,lp
ram:0007e9ca  movhi 0x100,r0,r14
ram:0007e9ce  ld.bu 0x3f84[r14],r14
ram:0007e9d2  cmp r0,r14
ram:0007e9d4  be 0x0007e9e4
ram:0007e9d6  mov r29,r6
ram:0007e9d8  mov 0xd59c4,r7
ram:0007e9de  jarl 0x0008b94c,lp
ram:0007e9e2  br 0x0007e9f0
ram:0007e9e4  LAB_ram_0007e9e4: mov r29,r6
ram:0007e9e6  mov 0xd59dc,r7
ram:0007e9ec  jarl 0x0008b94c,lp
ram:0007e9f0  LAB_ram_0007e9f0: mov r29,r6
ram:0007e9f2  mov 0x1,r7
ram:0007e9f4  movea 0x15,r0,r8
ram:0007e9f8  jarl 0x0008baa0,lp
ram:0007e9fc  mov r29,r6
ram:0007e9fe  mov 0xd59f0,r7
ram:0007ea04  jarl 0x0008b94c,lp
ram:0007ea08  mov r29,r6
ram:0007ea0a  mov 0x0,r7
ram:0007ea0c  jarl 0x0008bc4c,lp
ram:0007ea10  mov 0x1003f6c,r6
ram:0007ea16  jarl 0x00036906,lp
ram:0007ea1a  cmp r0,r10
ram:0007ea1c  be 0x0007ea2c
ram:0007ea1e  mov r29,r6
ram:0007ea20  mov 0xd59df,r7
ram:0007ea26  jarl 0x0008b94c,lp
ram:0007ea2a  br 0x0007ea38
ram:0007ea2c  LAB_ram_0007ea2c: mov r29,r6
ram:0007ea2e  mov 0xd59c8,r7
ram:0007ea34  jarl 0x0008b94c,lp
ram:0007ea38  LAB_ram_0007ea38: ld.w 0x48[sp],lp
ram:0007ea3c  ld.w 0x44[sp],r29
ram:0007ea40  addi 0x4c,sp,sp
ram:0007ea44  jmp [lp]
*/
