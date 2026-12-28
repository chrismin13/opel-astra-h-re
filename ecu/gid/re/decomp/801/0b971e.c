// FUN_ram_000b971e @ ram:000b971e  (202 bytes)

void FUN_ram_000b971e(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  
  if (param_2 != 0) {
    iVar2 = FUN_ram_000bb8f4((int)param_1);
    *(undefined2 *)(iVar2 + 0x1a) = 0;
    *(short *)(iVar2 + 0x16) = param_2;
    iVar3 = FUN_ram_000bb8f4((int)param_2);
    sVar1 = *(short *)(iVar3 + 0x18);
    uVar5 = *(ushort *)(iVar2 + 0x1c) & 8;
    if (sVar1 == 0) {
      *(short *)(iVar3 + 0x18) = param_1;
    }
    else {
      iVar4 = FUN_ram_000bb8f4((int)sVar1);
      if ((uVar5 == 0) && ((*(ushort *)(iVar4 + 0x1c) & 8) != 0)) {
        *(short *)(iVar2 + 0x1a) = sVar1;
        *(short *)(iVar3 + 0x18) = param_1;
      }
      else {
        do {
          iVar3 = iVar4;
          sVar1 = *(short *)(iVar3 + 0x1a);
          if (sVar1 == 0) {
            *(short *)(iVar3 + 0x1a) = param_1;
            return;
          }
          iVar4 = FUN_ram_000bb8f4((int)sVar1);
        } while ((uVar5 != 0) || ((*(ushort *)(iVar4 + 0x1c) & 8) == 0));
        *(short *)(iVar3 + 0x1a) = param_1;
        *(short *)(iVar2 + 0x1a) = sVar1;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b971e  addi -0x1c,sp,sp
ram:000b9722  st.w lp,0x18[sp]
ram:000b9726  st.w r24,0x14[sp]
ram:000b972a  st.w r25,0x10[sp]
ram:000b972e  st.w r26,0xc[sp]
ram:000b9732  st.w r27,0x8[sp]
ram:000b9736  st.w r28,0x4[sp]
ram:000b973a  st.w r29,0x0[sp]
ram:000b973e  mov r6,r27
ram:000b9740  shl 0x10,r27
ram:000b9742  sar 0x10,r27
ram:000b9744  mov r7,r28
ram:000b9746  shl 0x10,r28
ram:000b9748  sar 0x10,r28
ram:000b974a  be 0x000b97c6
ram:000b974c  mov r27,r6
ram:000b974e  jarl 0x000bb8f4,lp
ram:000b9752  mov r10,r29
ram:000b9754  st.h r0,0x1a[r29]
ram:000b9758  st.h r28,0x16[r29]
ram:000b975c  mov r28,r6
ram:000b975e  jarl 0x000bb8f4,lp
ram:000b9762  ld.h 0x1c[r29],r14
ram:000b9766  mov r10,r25
ram:000b9768  ld.h 0x18[r25],r26
ram:000b976c  andi 0x8,r14,r24
ram:000b9770  cmp r0,r26
ram:000b9772  bne 0x000b977a
ram:000b9774  st.h r27,0x18[r25]
ram:000b9778  br 0x000b97c6
ram:000b977a  LAB_ram_000b977a: mov r26,r6
ram:000b977c  jarl 0x000bb8f4,lp
ram:000b9780  mov r10,r28
ram:000b9782  cmp r0,r24
ram:000b9784  bne 0x000b9798
ram:000b9786  ld.h 0x1c[r28],r17
ram:000b978a  shr 0x4,r17
ram:000b978c  bnc 0x000b9798
ram:000b978e  st.h r26,0x1a[r29]
ram:000b9792  st.h r27,0x18[r25]
ram:000b9796  br 0x000b97c6
ram:000b9798  LAB_ram_000b9798: ld.h 0x1a[r28],r26
ram:000b979c  cmp r0,r26
ram:000b979e  bne 0x000b97a6
ram:000b97a0  st.h r27,0x1a[r28]
ram:000b97a4  br 0x000b97c6
ram:000b97a6  LAB_ram_000b97a6: mov r26,r6
ram:000b97a8  jarl 0x000bb8f4,lp
ram:000b97ac  cmp r0,r24
ram:000b97ae  bne 0x000b97c2
ram:000b97b0  ld.h 0x1c[r10],r11
ram:000b97b4  shr 0x4,r11
ram:000b97b6  bnc 0x000b97c2
ram:000b97b8  st.h r27,0x1a[r28]
ram:000b97bc  st.h r26,0x1a[r29]
ram:000b97c0  br 0x000b97c6
ram:000b97c2  LAB_ram_000b97c2: mov r10,r28
ram:000b97c4  br 0x000b9798
ram:000b97c6  LAB_ram_000b97c6: ld.w 0x14[sp],r24
ram:000b97ca  ld.w 0x10[sp],r25
ram:000b97ce  ld.w 0xc[sp],r26
ram:000b97d2  ld.w 0x8[sp],r27
ram:000b97d6  ld.w 0x4[sp],r28
ram:000b97da  ld.w 0x0[sp],r29
ram:000b97de  ld.w 0x18[sp],lp
ram:000b97e2  addi 0x1c,sp,sp
ram:000b97e6  jmp [lp]
*/
