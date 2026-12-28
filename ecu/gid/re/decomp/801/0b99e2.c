// FUN_ram_000b99e2 @ ram:000b99e2  (202 bytes)

void FUN_ram_000b99e2(short param_1,undefined2 *param_2)

{
  ushort uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 local_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  iVar4 = (int)param_1;
  if (iVar4 != 0) {
    puVar2 = (undefined2 *)FUN_ram_000bb8f4(iVar4);
    uVar1 = puVar2[0xe];
    if ((uVar1 & 2) != 0) {
      uStack_18 = *puVar2;
      uStack_16 = puVar2[1];
      uStack_14 = puVar2[2];
      uStack_12 = puVar2[3];
      if (param_2 != (undefined2 *)0x0) {
        local_20 = *param_2;
        uStack_1e = param_2[1];
        uStack_1c = param_2[2];
        uStack_1a = param_2[3];
        FUN_ram_000b984e();
        FUN_ram_000bb2e4(&uStack_18,&local_20);
      }
      iVar3 = FUN_ram_000b9874(&uStack_18,iVar4);
      if (iVar3 != 0) {
        if ((uVar1 & 0x801) == 1) {
          thunk_FUN_ram_000b999e(&uStack_18,iVar4);
        }
        else {
          FUN_ram_000b98f4(iVar4,&uStack_18);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b99e2  addi -0x20,sp,sp
ram:000b99e6  st.w lp,0x1c[sp]
ram:000b99ea  st.w r27,0x18[sp]
ram:000b99ee  st.w r28,0x14[sp]
ram:000b99f2  st.w r29,0x10[sp]
ram:000b99f6  mov r6,r29
ram:000b99f8  shl 0x10,r29
ram:000b99fa  sar 0x10,r29
ram:000b99fc  mov r7,r28
ram:000b99fe  be 0x000b9a96
ram:000b9a00  mov r29,r6
ram:000b9a02  jarl 0x000bb8f4,lp
ram:000b9a06  mov r10,r6
ram:000b9a08  ld.h 0x1c[r6],r27
ram:000b9a0c  andi 0xffff,r27,r27
ram:000b9a10  andi 0x2,r27,r15
ram:000b9a14  be 0x000b9a96
ram:000b9a16  ld.h 0x0[r6],r12
ram:000b9a1a  st.h r12,0x8[sp]
ram:000b9a1e  ld.h 0x2[r6],r11
ram:000b9a22  st.h r11,0xa[sp]
ram:000b9a26  ld.h 0x4[r6],r10
ram:000b9a2a  st.h r10,0xc[sp]
ram:000b9a2e  ld.h 0x6[r6],r17
ram:000b9a32  cmp r0,r28
ram:000b9a34  st.h r17,0xe[sp]
ram:000b9a38  be 0x000b9a6a
ram:000b9a3a  ld.h 0x0[r28],r14
ram:000b9a3e  mov sp,r7
ram:000b9a40  st.h r14,0x0[r7]
ram:000b9a44  ld.h 0x2[r28],r13
ram:000b9a48  st.h r13,0x2[r7]
ram:000b9a4c  ld.h 0x4[r28],r12
ram:000b9a50  st.h r12,0x4[r7]
ram:000b9a54  ld.h 0x6[r28],r11
ram:000b9a58  st.h r11,0x6[r7]
ram:000b9a5c  jarl 0x000b984e,lp
ram:000b9a60  movea 0x8,sp,r6
ram:000b9a64  mov sp,r7
ram:000b9a66  jarl 0x000bb2e4,lp
ram:000b9a6a  LAB_ram_000b9a6a: mov r29,r7
ram:000b9a6c  movea 0x8,sp,r6
ram:000b9a70  jarl 0x000b9874,lp
ram:000b9a74  cmp r0,r10
ram:000b9a76  be 0x000b9a96
ram:000b9a78  andi 0x801,r27,r17
ram:000b9a7c  cmp 0x1,r17
ram:000b9a7e  bne 0x000b9a8c
ram:000b9a80  mov r29,r7
ram:000b9a82  movea 0x8,sp,r6
ram:000b9a86  jarl 0x000b99de,lp
ram:000b9a8a  br 0x000b9a96
ram:000b9a8c  LAB_ram_000b9a8c: mov r29,r6
ram:000b9a8e  movea 0x8,sp,r7
ram:000b9a92  jarl 0x000b98f4,lp
ram:000b9a96  LAB_ram_000b9a96: ld.w 0x18[sp],r27
ram:000b9a9a  ld.w 0x14[sp],r28
ram:000b9a9e  ld.w 0x10[sp],r29
ram:000b9aa2  ld.w 0x1c[sp],lp
ram:000b9aa6  addi 0x20,sp,sp
ram:000b9aaa  jmp [lp]
*/
