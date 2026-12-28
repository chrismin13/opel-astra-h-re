// FUN_ram_000b913a @ ram:000b913a  (242 bytes)

void FUN_ram_000b913a(short param_1,int param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 local_20;
  short sStack_1e;
  undefined2 uStack_1c;
  short sStack_1a;
  
  do {
    if (param_1 == 0) {
      return;
    }
    puVar3 = (undefined2 *)FUN_ram_000baa34();
    uVar1 = puVar3[0xe];
    if ((uVar1 & 2) != 0) {
      if (param_3 == 0) {
        local_20 = *puVar3;
        sStack_1e = puVar3[1];
        uStack_1c = puVar3[2];
        sStack_1a = puVar3[3];
      }
      else {
        FUN_ram_000ba466(&local_20,puVar3,param_3);
      }
      iVar4 = FUN_ram_000ba7b8(param_2,&local_20);
      if (iVar4 != 0) {
        if ((uVar1 & 1) == 0) {
          if (*(short *)(param_2 + 2) < (short)puVar3[1]) {
            if (sStack_1e + -1 < (int)*(short *)(param_2 + 6)) {
              sVar2 = (short)((uint)((sStack_1e + -1) * 0x10000) >> 0x10);
LAB_ram_000b9202:
              *(short *)(param_2 + 6) = sVar2;
            }
          }
          else {
            sVar2 = sStack_1a;
            if ((int)sStack_1a < (int)*(short *)(param_2 + 6)) goto LAB_ram_000b9202;
          }
        }
        else {
          sVar2 = puVar3[0xc];
          while (iVar4 = (int)sVar2, iVar4 != 0) {
            iVar5 = FUN_ram_000baa34(iVar4);
            FUN_ram_000b913a(iVar4,param_2,&local_20);
            sVar2 = *(short *)(iVar5 + 0x1a);
          }
        }
      }
    }
    param_1 = puVar3[0xd];
  } while( true );
}


/* ---- disassembly ----
ram:000b913a  addi -0x20,sp,sp
ram:000b913e  st.w lp,0x1c[sp]
ram:000b9142  st.w r25,0x18[sp]
ram:000b9146  st.w r26,0x14[sp]
ram:000b914a  st.w r27,0x10[sp]
ram:000b914e  st.w r28,0xc[sp]
ram:000b9152  st.w r29,0x8[sp]
ram:000b9156  shl 0x10,r6
ram:000b9158  sar 0x10,r6
ram:000b915a  mov r7,r28
ram:000b915c  mov r8,r26
ram:000b915e  br 0x000b920a
ram:000b9160  LAB_ram_000b9160: jarl 0x000baa34,lp
ram:000b9164  mov r10,r29
ram:000b9166  ld.h 0x1c[r29],r27
ram:000b916a  andi 0xffff,r27,r27
ram:000b916e  andi 0x2,r27,r16
ram:000b9172  be 0x000b9206
ram:000b9174  cmp r0,r26
ram:000b9176  be 0x000b9184
ram:000b9178  mov r29,r7
ram:000b917a  mov r26,r8
ram:000b917c  mov sp,r6
ram:000b917e  jarl 0x000ba466,lp
ram:000b9182  br 0x000b91a4
ram:000b9184  LAB_ram_000b9184: ld.h 0x0[r29],r13
ram:000b9188  st.h r13,0x0[sp]
ram:000b918c  ld.h 0x2[r29],r12
ram:000b9190  st.h r12,0x2[sp]
ram:000b9194  ld.h 0x4[r29],r11
ram:000b9198  st.h r11,0x4[sp]
ram:000b919c  ld.h 0x6[r29],r10
ram:000b91a0  st.h r10,0x6[sp]
ram:000b91a4  LAB_ram_000b91a4: mov r28,r6
ram:000b91a6  mov sp,r7
ram:000b91a8  jarl 0x000ba7b8,lp
ram:000b91ac  cmp r0,r10
ram:000b91ae  be 0x000b9206
ram:000b91b0  shr 0x1,r27
ram:000b91b2  bc 0x000b91e0
ram:000b91b4  ld.h 0x2[r29],r16
ram:000b91b8  ld.h 0x2[r28],r15
ram:000b91bc  ld.h 0x6[r28],r11
ram:000b91c0  cmp r15,r16
ram:000b91c2  ble 0x000b91d6
ram:000b91c4  ld.h 0x2[sp],r14
ram:000b91c8  addi -0x1,r14,r10
ram:000b91cc  cmp r11,r10
ram:000b91ce  bge 0x000b9206
ram:000b91d0  shl 0x10,r10
ram:000b91d2  sar 0x10,r10
ram:000b91d4  br 0x000b9202
ram:000b91d6  LAB_ram_000b91d6: ld.h 0x6[sp],r10
ram:000b91da  cmp r11,r10
ram:000b91dc  bge 0x000b9206
ram:000b91de  br 0x000b9202
ram:000b91e0  LAB_ram_000b91e0: ld.h 0x18[r29],r27
ram:000b91e4  br 0x000b91fc
ram:000b91e6  LAB_ram_000b91e6: mov r27,r6
ram:000b91e8  jarl 0x000baa34,lp
ram:000b91ec  mov r10,r25
ram:000b91ee  mov r27,r6
ram:000b91f0  mov r28,r7
ram:000b91f2  mov sp,r8
ram:000b91f4  jarl 0x000b913a,lp
ram:000b91f8  ld.h 0x1a[r25],r27
ram:000b91fc  LAB_ram_000b91fc: cmp r0,r27
ram:000b91fe  bne 0x000b91e6
ram:000b9200  br 0x000b9206
ram:000b9202  LAB_ram_000b9202: st.h r10,0x6[r28]
ram:000b9206  LAB_ram_000b9206: ld.h 0x1a[r29],r6
ram:000b920a  LAB_ram_000b920a: cmp r0,r6
ram:000b920c  bne 0x000b9160
ram:000b920e  ld.w 0x18[sp],r25
ram:000b9212  ld.w 0x14[sp],r26
ram:000b9216  ld.w 0x10[sp],r27
ram:000b921a  ld.w 0xc[sp],r28
ram:000b921e  ld.w 0x8[sp],r29
ram:000b9222  ld.w 0x1c[sp],lp
ram:000b9226  addi 0x20,sp,sp
ram:000b922a  jmp [lp]
*/
