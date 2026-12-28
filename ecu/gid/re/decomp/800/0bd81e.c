// FUN_ram_000bd81e @ ram:000bd81e  (222 bytes)

undefined4 FUN_ram_000bd81e(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_CTBP;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  FUN_ram_000bd7d4();
  if ((param_1 != (uint *)0x0) && (param_1[1] != 0)) {
    if ((*(byte *)((int)param_1 + 0xf) & 0x40) == 0) {
      FUN_ram_000bfec2(9);
    }
    else if ((*(byte *)((int)param_1 + 0xf) & 0x20) == 0) {
      if (param_1[1] < *param_1) {
        if ((*(byte *)((int)param_1 + 0xd) & 0x80) != 0) {
          FUN_ram_000bff8e((ushort)param_1[3] & 0x3fff,0,2);
        }
        uVar1 = param_1[3];
        uVar3 = param_1[1];
        iVar4 = *param_1 - uVar3;
        iVar5 = 0;
        do {
          iVar2 = FUN_ram_000c0090((ushort)uVar1 & 0x3fff,uVar3 + iVar5,iVar4 - iVar5);
          if (iVar2 < 0) break;
          iVar2 = iVar5 + iVar2;
          iVar5 = iVar2;
        } while (iVar2 < iVar4);
        if (iVar2 < 0) {
          *(byte *)((int)param_1 + 0xf) = *(byte *)((int)param_1 + 0xf) | 8;
        }
      }
      param_2 = (undefined4 *)0x200;
      *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) & 0xbf;
      param_1[2] = 0x200;
      *param_1 = param_1[1];
      if (param_1[1] == 0) {
        param_1[2] = 0;
      }
    }
  }
  FUN_ram_000bd7bc(param_1);
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  *param_2 = 0;
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000bd81e  callt 0x11
ram:000bd820  mov 0x0,r26
ram:000bd822  mov r6,r29
ram:000bd824  jarl 0x000bd7d4,lp
ram:000bd828  cmp r0,r29
ram:000bd82a  be 0x000bd8d4
ram:000bd82c  ld.w 0x4[r29],r6
ram:000bd830  cmp r0,r6
ram:000bd832  be 0x000bd8d4
ram:000bd834  tst1 0x6,0xf[r29]
ram:000bd838  bne 0x000bd844
ram:000bd83a  mov 0x9,r6
ram:000bd83c  jarl 0x000bfec2,lp
ram:000bd840  mov -0x1,r26
ram:000bd842  br 0x000bd8d4
ram:000bd844  LAB_ram_000bd844: tst1 0x5,0xf[r29]
ram:000bd848  bne 0x000bd8d4
ram:000bd84a  ld.w 0x0[r29],r10
ram:000bd84e  cmp r6,r10
ram:000bd850  bnh 0x000bd8b0
ram:000bd852  tst1 0x7,0xd[r29]
ram:000bd856  be 0x000bd868
ram:000bd858  ld.h 0xc[r29],r12
ram:000bd85c  mov 0x0,r7
ram:000bd85e  mov 0x2,r8
ram:000bd860  andi 0x3fff,r12,r6
ram:000bd864  jarl 0x000bff8e,lp
ram:000bd868  LAB_ram_000bd868: ld.h 0xc[r29],r25
ram:000bd86c  ld.w 0x4[r29],r14
ram:000bd870  ld.w 0x0[r29],r27
ram:000bd874  mov 0x0,r28
ram:000bd876  andi 0x3fff,r25,r25
ram:000bd87a  st.w r14,0x0[sp]
ram:000bd87e  sub r14,r27
ram:000bd880  LAB_ram_000bd880: ld.w 0x0[sp],r7
ram:000bd884  mov r25,r6
ram:000bd886  mov r27,r9
ram:000bd888  sub r28,r9
ram:000bd88a  add r28,r7
ram:000bd88c  mov r9,r8
ram:000bd88e  jarl 0x000c0090,lp
ram:000bd892  cmp r0,r10
ram:000bd894  blt 0x000bd89e
ram:000bd896  add r10,r28
ram:000bd898  cmp r27,r28
ram:000bd89a  blt 0x000bd880
ram:000bd89c  mov r28,r10
ram:000bd89e  LAB_ram_000bd89e: cmp r0,r10
ram:000bd8a0  bge 0x000bd8b0
ram:000bd8a2  ld.b 0xf[r29],r8
ram:000bd8a6  mov -0x1,r26
ram:000bd8a8  ori 0x8,r8,r8
ram:000bd8ac  st.b r8,0xf[r29]
ram:000bd8b0  LAB_ram_000bd8b0: ld.b 0xd[r29],r6
ram:000bd8b4  movea 0x200,r0,r7
ram:000bd8b8  andi 0xbf,r6,r6
ram:000bd8bc  st.b r6,0xd[r29]
ram:000bd8c0  ld.w 0x4[r29],r6
ram:000bd8c4  st.w r7,0x8[r29]
ram:000bd8c8  st.w r6,0x0[r29]
ram:000bd8cc  cmp r0,r6
ram:000bd8ce  bne 0x000bd8d4
ram:000bd8d0  st.w r6,0x8[r29]
ram:000bd8d4  LAB_ram_000bd8d4: mov r29,r6
ram:000bd8d6  jarl 0x000bd7bc,lp
ram:000bd8da  mov r26,r10
ram:000bd8dc  callt 0x27
ram:000bd8de  mov gp,r0
ram:000bd8e0  add -0x8,sp
ram:000bd8e2  st.w lp,0x4[sp]
ram:000bd8e6  st.w r28,0x0[sp]
ram:000bd8ea  st.w r0,0x0[r7]
ram:000bd8ee  ld.w 0x0[sp],r28
ram:000bd8f2  ld.w 0x4[sp],lp
ram:000bd8f6  mov -0x1,r10
ram:000bd8f8  add 0x8,sp
ram:000bd8fa  jmp [lp]
*/
