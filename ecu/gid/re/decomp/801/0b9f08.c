// FUN_ram_000b9f08 @ ram:000b9f08  (102 bytes)

void FUN_ram_000b9f08(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  
  if (DAT_ram_01045e04 != (undefined2 *)0x0) {
    local_10 = *DAT_ram_01045e04;
    uStack_e = DAT_ram_01045e04[1];
    uStack_c = DAT_ram_01045e04[2];
    uStack_a = DAT_ram_01045e04[3];
    uVar1 = FUN_ram_000b9eec();
    uVar1 = FUN_ram_000bb8f4(uVar1);
    FUN_ram_000b984e(uVar1,&local_10);
    FUN_ram_000bb2e4(&local_10,param_1);
    param_1 = &local_10;
  }
  FUN_ram_000bbe6a(param_1);
  return;
}


/* ---- disassembly ----
ram:000b9f08  add -0x10,sp
ram:000b9f0a  st.w lp,0xc[sp]
ram:000b9f0e  st.w r29,0x8[sp]
ram:000b9f12  movhi 0x104,r0,r10
ram:000b9f16  ld.w 0x5e04[r10],r10
ram:000b9f1a  mov r6,r29
ram:000b9f1c  cmp r0,r10
ram:000b9f1e  be 0x000b9f5c
ram:000b9f20  ld.h 0x0[r10],r15
ram:000b9f24  st.h r15,0x0[sp]
ram:000b9f28  ld.h 0x2[r10],r14
ram:000b9f2c  st.h r14,0x2[sp]
ram:000b9f30  ld.h 0x4[r10],r13
ram:000b9f34  st.h r13,0x4[sp]
ram:000b9f38  ld.h 0x6[r10],r12
ram:000b9f3c  st.h r12,0x6[sp]
ram:000b9f40  jarl 0x000b9eec,lp
ram:000b9f44  mov r10,r6
ram:000b9f46  jarl 0x000bb8f4,lp
ram:000b9f4a  mov r10,r6
ram:000b9f4c  mov sp,r7
ram:000b9f4e  jarl 0x000b984e,lp
ram:000b9f52  mov r29,r7
ram:000b9f54  mov sp,r6
ram:000b9f56  jarl 0x000bb2e4,lp
ram:000b9f5a  mov sp,r6
ram:000b9f5c  LAB_ram_000b9f5c: jarl 0x000bbe6a,lp
ram:000b9f60  ld.w 0x8[sp],r29
ram:000b9f64  ld.w 0xc[sp],lp
ram:000b9f68  addi 0x10,sp,sp
ram:000b9f6c  jmp [lp]
*/
