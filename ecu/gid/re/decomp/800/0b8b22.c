// FUN_ram_000b8b22 @ ram:000b8b22  (202 bytes)

void FUN_ram_000b8b22(short param_1,undefined2 *param_2)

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
    puVar2 = (undefined2 *)FUN_ram_000baa34(iVar4);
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
        FUN_ram_000b898e();
        FUN_ram_000ba424(&uStack_18,&local_20);
      }
      iVar3 = FUN_ram_000b89b4(&uStack_18,iVar4);
      if (iVar3 != 0) {
        if ((uVar1 & 0x801) == 1) {
          thunk_FUN_ram_000b8ade(&uStack_18,iVar4);
        }
        else {
          FUN_ram_000b8a34(iVar4,&uStack_18);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b8b22  addi -0x20,sp,sp
ram:000b8b26  st.w lp,0x1c[sp]
ram:000b8b2a  st.w r27,0x18[sp]
ram:000b8b2e  st.w r28,0x14[sp]
ram:000b8b32  st.w r29,0x10[sp]
ram:000b8b36  mov r6,r29
ram:000b8b38  shl 0x10,r29
ram:000b8b3a  sar 0x10,r29
ram:000b8b3c  mov r7,r28
ram:000b8b3e  be 0x000b8bd6
ram:000b8b40  mov r29,r6
ram:000b8b42  jarl 0x000baa34,lp
ram:000b8b46  mov r10,r6
ram:000b8b48  ld.h 0x1c[r6],r27
ram:000b8b4c  andi 0xffff,r27,r27
ram:000b8b50  andi 0x2,r27,r15
ram:000b8b54  be 0x000b8bd6
ram:000b8b56  ld.h 0x0[r6],r12
ram:000b8b5a  st.h r12,0x8[sp]
ram:000b8b5e  ld.h 0x2[r6],r11
ram:000b8b62  st.h r11,0xa[sp]
ram:000b8b66  ld.h 0x4[r6],r10
ram:000b8b6a  st.h r10,0xc[sp]
ram:000b8b6e  ld.h 0x6[r6],r17
ram:000b8b72  cmp r0,r28
ram:000b8b74  st.h r17,0xe[sp]
ram:000b8b78  be 0x000b8baa
ram:000b8b7a  ld.h 0x0[r28],r14
ram:000b8b7e  mov sp,r7
ram:000b8b80  st.h r14,0x0[r7]
ram:000b8b84  ld.h 0x2[r28],r13
ram:000b8b88  st.h r13,0x2[r7]
ram:000b8b8c  ld.h 0x4[r28],r12
ram:000b8b90  st.h r12,0x4[r7]
ram:000b8b94  ld.h 0x6[r28],r11
ram:000b8b98  st.h r11,0x6[r7]
ram:000b8b9c  jarl 0x000b898e,lp
ram:000b8ba0  movea 0x8,sp,r6
ram:000b8ba4  mov sp,r7
ram:000b8ba6  jarl 0x000ba424,lp
ram:000b8baa  LAB_ram_000b8baa: mov r29,r7
ram:000b8bac  movea 0x8,sp,r6
ram:000b8bb0  jarl 0x000b89b4,lp
ram:000b8bb4  cmp r0,r10
ram:000b8bb6  be 0x000b8bd6
ram:000b8bb8  andi 0x801,r27,r17
ram:000b8bbc  cmp 0x1,r17
ram:000b8bbe  bne 0x000b8bcc
ram:000b8bc0  mov r29,r7
ram:000b8bc2  movea 0x8,sp,r6
ram:000b8bc6  jarl 0x000b8b1e,lp
ram:000b8bca  br 0x000b8bd6
ram:000b8bcc  LAB_ram_000b8bcc: mov r29,r6
ram:000b8bce  movea 0x8,sp,r7
ram:000b8bd2  jarl 0x000b8a34,lp
ram:000b8bd6  LAB_ram_000b8bd6: ld.w 0x18[sp],r27
ram:000b8bda  ld.w 0x14[sp],r28
ram:000b8bde  ld.w 0x10[sp],r29
ram:000b8be2  ld.w 0x1c[sp],lp
ram:000b8be6  addi 0x20,sp,sp
ram:000b8bea  jmp [lp]
*/
