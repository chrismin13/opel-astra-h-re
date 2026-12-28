// FUN_ram_000ba0ec @ ram:000ba0ec  (224 bytes)

undefined4 FUN_ram_000ba0ec(short param_1,short *param_2,int param_3)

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
    puVar3 = (undefined2 *)FUN_ram_000bb8f4();
    uVar1 = puVar3[0xe];
    if ((uVar1 & 2) != 0) {
      if (param_3 == 0) {
        local_24 = *puVar3;
        uStack_22 = puVar3[1];
        sStack_20 = puVar3[2];
        uStack_1e = puVar3[3];
      }
      else {
        FUN_ram_000bb326(&local_24,puVar3,param_3);
      }
      iVar4 = FUN_ram_000bb678(param_2,&local_24);
      if (iVar4 != 0) {
        if ((uVar1 & 1) == 0) {
          uVar6 = 1;
          *param_2 = sStack_20 + 1;
        }
        else {
          sVar2 = puVar3[0xc];
          while (iVar4 = (int)sVar2, iVar4 != 0) {
            iVar5 = FUN_ram_000bb8f4(iVar4);
            iVar4 = FUN_ram_000ba0ec(iVar4,param_2,&local_24);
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
ram:000ba0ec  addi -0x24,sp,sp
ram:000ba0f0  st.w lp,0x20[sp]
ram:000ba0f4  st.w r24,0x1c[sp]
ram:000ba0f8  st.w r25,0x18[sp]
ram:000ba0fc  st.w r26,0x14[sp]
ram:000ba100  st.w r27,0x10[sp]
ram:000ba104  st.w r28,0xc[sp]
ram:000ba108  st.w r29,0x8[sp]
ram:000ba10c  shl 0x10,r6
ram:000ba10e  sar 0x10,r6
ram:000ba110  mov r7,r26
ram:000ba112  mov r8,r25
ram:000ba114  mov 0x0,r27
ram:000ba116  br 0x000ba1a4
ram:000ba118  LAB_ram_000ba118: jarl 0x000bb8f4,lp
ram:000ba11c  mov r10,r29
ram:000ba11e  ld.h 0x1c[r29],r28
ram:000ba122  andi 0xffff,r28,r28
ram:000ba126  andi 0x2,r28,r16
ram:000ba12a  be 0x000ba1a0
ram:000ba12c  cmp r0,r25
ram:000ba12e  be 0x000ba13c
ram:000ba130  mov r29,r7
ram:000ba132  mov r25,r8
ram:000ba134  mov sp,r6
ram:000ba136  jarl 0x000bb326,lp
ram:000ba13a  br 0x000ba15c
ram:000ba13c  LAB_ram_000ba13c: ld.h 0x0[r29],r13
ram:000ba140  st.h r13,0x0[sp]
ram:000ba144  ld.h 0x2[r29],r12
ram:000ba148  st.h r12,0x2[sp]
ram:000ba14c  ld.h 0x4[r29],r11
ram:000ba150  st.h r11,0x4[sp]
ram:000ba154  ld.h 0x6[r29],r10
ram:000ba158  st.h r10,0x6[sp]
ram:000ba15c  LAB_ram_000ba15c: mov r26,r6
ram:000ba15e  mov sp,r7
ram:000ba160  jarl 0x000bb678,lp
ram:000ba164  cmp r0,r10
ram:000ba166  be 0x000ba1a0
ram:000ba168  shr 0x1,r28
ram:000ba16a  bc 0x000ba17a
ram:000ba16c  ld.h 0x4[sp],r16
ram:000ba170  mov 0x1,r27
ram:000ba172  add 0x1,r16
ram:000ba174  st.h r16,0x0[r26]
ram:000ba178  br 0x000ba1a0
ram:000ba17a  LAB_ram_000ba17a: ld.h 0x18[r29],r28
ram:000ba17e  br 0x000ba19c
ram:000ba180  LAB_ram_000ba180: mov r28,r6
ram:000ba182  jarl 0x000bb8f4,lp
ram:000ba186  mov r10,r24
ram:000ba188  mov r28,r6
ram:000ba18a  mov r26,r7
ram:000ba18c  mov sp,r8
ram:000ba18e  jarl 0x000ba0ec,lp
ram:000ba192  cmp r0,r10
ram:000ba194  be 0x000ba198
ram:000ba196  mov 0x1,r27
ram:000ba198  LAB_ram_000ba198: ld.h 0x1a[r24],r28
ram:000ba19c  LAB_ram_000ba19c: cmp r0,r28
ram:000ba19e  bne 0x000ba180
ram:000ba1a0  LAB_ram_000ba1a0: ld.h 0x1a[r29],r6
ram:000ba1a4  LAB_ram_000ba1a4: cmp r0,r6
ram:000ba1a6  bne 0x000ba118
ram:000ba1a8  mov r27,r10
ram:000ba1aa  ld.w 0x1c[sp],r24
ram:000ba1ae  ld.w 0x18[sp],r25
ram:000ba1b2  ld.w 0x14[sp],r26
ram:000ba1b6  ld.w 0x10[sp],r27
ram:000ba1ba  ld.w 0xc[sp],r28
ram:000ba1be  ld.w 0x8[sp],r29
ram:000ba1c2  ld.w 0x20[sp],lp
ram:000ba1c6  addi 0x24,sp,sp
ram:000ba1ca  jmp [lp]
*/
