// FUN_ram_000b922c @ ram:000b922c  (224 bytes)

undefined4 FUN_ram_000b922c(short param_1,short *param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 local_24;
  undefined2 uStack_22;
  short sStack_20;
  undefined2 uStack_1e;
  
  uVar6 = 0;
  while (param_1 != 0) {
    puVar3 = (undefined2 *)FUN_ram_000baa34();
    uVar1 = puVar3[0xe];
    if ((uVar1 & 2) != 0) {
      if (param_3 == 0) {
        local_24 = *puVar3;
        uStack_22 = puVar3[1];
        sStack_20 = puVar3[2];
        uStack_1e = puVar3[3];
      }
      else {
        FUN_ram_000ba466(&local_24,puVar3,param_3);
      }
      iVar4 = FUN_ram_000ba7b8(param_2,&local_24);
      if (iVar4 != 0) {
        if ((uVar1 & 1) == 0) {
          uVar6 = 1;
          *param_2 = sStack_20 + 1;
        }
        else {
          sVar2 = puVar3[0xc];
          while (iVar4 = (int)sVar2, iVar4 != 0) {
            iVar5 = FUN_ram_000baa34(iVar4);
            iVar4 = FUN_ram_000b922c(iVar4,param_2,&local_24);
            if (iVar4 != 0) {
              uVar6 = 1;
            }
            sVar2 = *(short *)(iVar5 + 0x1a);
          }
        }
      }
    }
    param_1 = puVar3[0xd];
  }
  return uVar6;
}


/* ---- disassembly ----
ram:000b922c  addi -0x24,sp,sp
ram:000b9230  st.w lp,0x20[sp]
ram:000b9234  st.w r24,0x1c[sp]
ram:000b9238  st.w r25,0x18[sp]
ram:000b923c  st.w r26,0x14[sp]
ram:000b9240  st.w r27,0x10[sp]
ram:000b9244  st.w r28,0xc[sp]
ram:000b9248  st.w r29,0x8[sp]
ram:000b924c  shl 0x10,r6
ram:000b924e  sar 0x10,r6
ram:000b9250  mov r7,r26
ram:000b9252  mov r8,r25
ram:000b9254  mov 0x0,r27
ram:000b9256  br 0x000b92e4
ram:000b9258  LAB_ram_000b9258: jarl 0x000baa34,lp
ram:000b925c  mov r10,r29
ram:000b925e  ld.h 0x1c[r29],r28
ram:000b9262  andi 0xffff,r28,r28
ram:000b9266  andi 0x2,r28,r16
ram:000b926a  be 0x000b92e0
ram:000b926c  cmp r0,r25
ram:000b926e  be 0x000b927c
ram:000b9270  mov r29,r7
ram:000b9272  mov r25,r8
ram:000b9274  mov sp,r6
ram:000b9276  jarl 0x000ba466,lp
ram:000b927a  br 0x000b929c
ram:000b927c  LAB_ram_000b927c: ld.h 0x0[r29],r13
ram:000b9280  st.h r13,0x0[sp]
ram:000b9284  ld.h 0x2[r29],r12
ram:000b9288  st.h r12,0x2[sp]
ram:000b928c  ld.h 0x4[r29],r11
ram:000b9290  st.h r11,0x4[sp]
ram:000b9294  ld.h 0x6[r29],r10
ram:000b9298  st.h r10,0x6[sp]
ram:000b929c  LAB_ram_000b929c: mov r26,r6
ram:000b929e  mov sp,r7
ram:000b92a0  jarl 0x000ba7b8,lp
ram:000b92a4  cmp r0,r10
ram:000b92a6  be 0x000b92e0
ram:000b92a8  shr 0x1,r28
ram:000b92aa  bc 0x000b92ba
ram:000b92ac  ld.h 0x4[sp],r16
ram:000b92b0  mov 0x1,r27
ram:000b92b2  add 0x1,r16
ram:000b92b4  st.h r16,0x0[r26]
ram:000b92b8  br 0x000b92e0
ram:000b92ba  LAB_ram_000b92ba: ld.h 0x18[r29],r28
ram:000b92be  br 0x000b92dc
ram:000b92c0  LAB_ram_000b92c0: mov r28,r6
ram:000b92c2  jarl 0x000baa34,lp
ram:000b92c6  mov r10,r24
ram:000b92c8  mov r28,r6
ram:000b92ca  mov r26,r7
ram:000b92cc  mov sp,r8
ram:000b92ce  jarl 0x000b922c,lp
ram:000b92d2  cmp r0,r10
ram:000b92d4  be 0x000b92d8
ram:000b92d6  mov 0x1,r27
ram:000b92d8  LAB_ram_000b92d8: ld.h 0x1a[r24],r28
ram:000b92dc  LAB_ram_000b92dc: cmp r0,r28
ram:000b92de  bne 0x000b92c0
ram:000b92e0  LAB_ram_000b92e0: ld.h 0x1a[r29],r6
ram:000b92e4  LAB_ram_000b92e4: cmp r0,r6
ram:000b92e6  bne 0x000b9258
ram:000b92e8  mov r27,r10
ram:000b92ea  ld.w 0x1c[sp],r24
ram:000b92ee  ld.w 0x18[sp],r25
ram:000b92f2  ld.w 0x14[sp],r26
ram:000b92f6  ld.w 0x10[sp],r27
ram:000b92fa  ld.w 0xc[sp],r28
ram:000b92fe  ld.w 0x8[sp],r29
ram:000b9302  ld.w 0x20[sp],lp
ram:000b9306  addi 0x24,sp,sp
ram:000b930a  jmp [lp]
*/
