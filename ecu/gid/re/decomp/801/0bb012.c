// FUN_ram_000bb012 @ ram:000bb012  (118 bytes)

void FUN_ram_000bb012(short param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  local_18 = *param_2;
  uStack_14 = param_2[1];
  iVar1 = (int)param_1;
  puStack_10 = (undefined4 *)param_2[2];
  FUN_ram_000bcbba();
  uStack_14 = CONCAT22(param_1,(undefined2)uStack_14);
  local_18 = 0xd;
  while (iVar2 = FUN_ram_000bcbf0(iVar1), iVar2 != 0) {
    iVar1 = FUN_ram_000baf0a(iVar1);
    if (iVar1 != 0) {
      puStack_10 = param_2;
      FUN_ram_000bcbba(iVar1,&local_18);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000bb012  addi -0x18,sp,sp
ram:000bb016  st.w lp,0x14[sp]
ram:000bb01a  st.w r29,0xc[sp]
ram:000bb01e  st.w r28,0x10[sp]
ram:000bb022  mov r7,r28
ram:000bb024  ld.w 0x0[r28],r15
ram:000bb028  mov sp,r7
ram:000bb02a  shl 0x10,r6
ram:000bb02c  st.w r15,0x0[r7]
ram:000bb030  ld.w 0x4[r28],r14
ram:000bb034  sar 0x10,r6
ram:000bb036  st.w r14,0x4[r7]
ram:000bb03a  ld.w 0x8[r28],r13
ram:000bb03e  mov r6,r29
ram:000bb040  st.w r13,0x8[r7]
ram:000bb044  jarl 0x000bcbba,lp
ram:000bb048  st.h r29,0x6[sp]
ram:000bb04c  mov 0xd,r11
ram:000bb04e  st.w r11,0x0[sp]
ram:000bb052  br 0x000bb06c
ram:000bb054  LAB_ram_000bb054: mov r29,r6
ram:000bb056  jarl 0x000baf0a,lp
ram:000bb05a  mov r10,r29
ram:000bb05c  cmp r0,r29
ram:000bb05e  be 0x000bb06c
ram:000bb060  st.w r28,0x8[sp]
ram:000bb064  mov r29,r6
ram:000bb066  mov sp,r7
ram:000bb068  jarl 0x000bcbba,lp
ram:000bb06c  LAB_ram_000bb06c: mov r29,r6
ram:000bb06e  jarl 0x000bcbf0,lp
ram:000bb072  cmp r0,r10
ram:000bb074  bne 0x000bb054
ram:000bb076  ld.w 0x10[sp],r28
ram:000bb07a  ld.w 0xc[sp],r29
ram:000bb07e  ld.w 0x14[sp],lp
ram:000bb082  addi 0x18,sp,sp
ram:000bb086  jmp [lp]
*/
