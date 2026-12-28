// FUN_ram_000b9ffa @ ram:000b9ffa  (242 bytes)

void FUN_ram_000b9ffa(short param_1,int param_2,int param_3)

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
    puVar3 = (undefined2 *)FUN_ram_000bb8f4();
    uVar1 = puVar3[0xe];
    if ((uVar1 & 2) != 0) {
      if (param_3 == 0) {
        local_20 = *puVar3;
        sStack_1e = puVar3[1];
        uStack_1c = puVar3[2];
        sStack_1a = puVar3[3];
      }
      else {
        FUN_ram_000bb326(&local_20,puVar3,param_3);
      }
      iVar4 = FUN_ram_000bb678(param_2,&local_20);
      if (iVar4 != 0) {
        if ((uVar1 & 1) == 0) {
          if (*(short *)(param_2 + 2) < (short)puVar3[1]) {
            if (sStack_1e + -1 < (int)*(short *)(param_2 + 6)) {
              sVar2 = (short)((uint)((sStack_1e + -1) * 0x10000) >> 0x10);
LAB_ram_000ba0c2:
              *(short *)(param_2 + 6) = sVar2;
            }
          }
          else {
            sVar2 = sStack_1a;
            if ((int)sStack_1a < (int)*(short *)(param_2 + 6)) goto LAB_ram_000ba0c2;
          }
        }
        else {
          sVar2 = puVar3[0xc];
          while (iVar4 = (int)sVar2, iVar4 != 0) {
            iVar5 = FUN_ram_000bb8f4(iVar4);
            FUN_ram_000b9ffa(iVar4,param_2,&local_20);
            sVar2 = *(short *)(iVar5 + 0x1a);
          }
        }
      }
    }
    param_1 = puVar3[0xd];
  } while( true );
}


/* ---- disassembly ----
ram:000b9ffa  addi -0x20,sp,sp
ram:000b9ffe  st.w lp,0x1c[sp]
ram:000ba002  st.w r25,0x18[sp]
ram:000ba006  st.w r26,0x14[sp]
ram:000ba00a  st.w r27,0x10[sp]
ram:000ba00e  st.w r28,0xc[sp]
ram:000ba012  st.w r29,0x8[sp]
ram:000ba016  shl 0x10,r6
ram:000ba018  sar 0x10,r6
ram:000ba01a  mov r7,r28
ram:000ba01c  mov r8,r26
ram:000ba01e  br 0x000ba0ca
ram:000ba020  LAB_ram_000ba020: jarl 0x000bb8f4,lp
ram:000ba024  mov r10,r29
ram:000ba026  ld.h 0x1c[r29],r27
ram:000ba02a  andi 0xffff,r27,r27
ram:000ba02e  andi 0x2,r27,r16
ram:000ba032  be 0x000ba0c6
ram:000ba034  cmp r0,r26
ram:000ba036  be 0x000ba044
ram:000ba038  mov r29,r7
ram:000ba03a  mov r26,r8
ram:000ba03c  mov sp,r6
ram:000ba03e  jarl 0x000bb326,lp
ram:000ba042  br 0x000ba064
ram:000ba044  LAB_ram_000ba044: ld.h 0x0[r29],r13
ram:000ba048  st.h r13,0x0[sp]
ram:000ba04c  ld.h 0x2[r29],r12
ram:000ba050  st.h r12,0x2[sp]
ram:000ba054  ld.h 0x4[r29],r11
ram:000ba058  st.h r11,0x4[sp]
ram:000ba05c  ld.h 0x6[r29],r10
ram:000ba060  st.h r10,0x6[sp]
ram:000ba064  LAB_ram_000ba064: mov r28,r6
ram:000ba066  mov sp,r7
ram:000ba068  jarl 0x000bb678,lp
ram:000ba06c  cmp r0,r10
ram:000ba06e  be 0x000ba0c6
ram:000ba070  shr 0x1,r27
ram:000ba072  bc 0x000ba0a0
ram:000ba074  ld.h 0x2[r29],r16
ram:000ba078  ld.h 0x2[r28],r15
ram:000ba07c  ld.h 0x6[r28],r11
ram:000ba080  cmp r15,r16
ram:000ba082  ble 0x000ba096
ram:000ba084  ld.h 0x2[sp],r14
ram:000ba088  addi -0x1,r14,r10
ram:000ba08c  cmp r11,r10
ram:000ba08e  bge 0x000ba0c6
ram:000ba090  shl 0x10,r10
ram:000ba092  sar 0x10,r10
ram:000ba094  br 0x000ba0c2
ram:000ba096  LAB_ram_000ba096: ld.h 0x6[sp],r10
ram:000ba09a  cmp r11,r10
ram:000ba09c  bge 0x000ba0c6
ram:000ba09e  br 0x000ba0c2
ram:000ba0a0  LAB_ram_000ba0a0: ld.h 0x18[r29],r27
ram:000ba0a4  br 0x000ba0bc
ram:000ba0a6  LAB_ram_000ba0a6: mov r27,r6
ram:000ba0a8  jarl 0x000bb8f4,lp
ram:000ba0ac  mov r10,r25
ram:000ba0ae  mov r27,r6
ram:000ba0b0  mov r28,r7
ram:000ba0b2  mov sp,r8
ram:000ba0b4  jarl 0x000b9ffa,lp
ram:000ba0b8  ld.h 0x1a[r25],r27
ram:000ba0bc  LAB_ram_000ba0bc: cmp r0,r27
ram:000ba0be  bne 0x000ba0a6
ram:000ba0c0  br 0x000ba0c6
ram:000ba0c2  LAB_ram_000ba0c2: st.h r10,0x6[r28]
ram:000ba0c6  LAB_ram_000ba0c6: ld.h 0x1a[r29],r6
ram:000ba0ca  LAB_ram_000ba0ca: cmp r0,r6
ram:000ba0cc  bne 0x000ba020
ram:000ba0ce  ld.w 0x18[sp],r25
ram:000ba0d2  ld.w 0x14[sp],r26
ram:000ba0d6  ld.w 0x10[sp],r27
ram:000ba0da  ld.w 0xc[sp],r28
ram:000ba0de  ld.w 0x8[sp],r29
ram:000ba0e2  ld.w 0x1c[sp],lp
ram:000ba0e6  addi 0x20,sp,sp
ram:000ba0ea  jmp [lp]
*/
