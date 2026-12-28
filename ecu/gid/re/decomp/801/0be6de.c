// FUN_ram_000be6de @ ram:000be6de  (222 bytes)

undefined4 FUN_ram_000be6de(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_CTBP;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  FUN_ram_000be694();
  if ((param_1 != (uint *)0x0) && (param_1[1] != 0)) {
    if ((*(byte *)((int)param_1 + 0xf) & 0x40) == 0) {
      FUN_ram_000c0d82(9);
    }
    else if ((*(byte *)((int)param_1 + 0xf) & 0x20) == 0) {
      if (param_1[1] < *param_1) {
        if ((*(byte *)((int)param_1 + 0xd) & 0x80) != 0) {
          FUN_ram_000c0e4e((ushort)param_1[3] & 0x3fff,0,2);
        }
        uVar1 = param_1[3];
        uVar3 = param_1[1];
        iVar4 = *param_1 - uVar3;
        iVar5 = 0;
        do {
          iVar2 = FUN_ram_000c0f50((ushort)uVar1 & 0x3fff,uVar3 + iVar5,iVar4 - iVar5);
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
  FUN_ram_000be67c(param_1);
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  *param_2 = 0;
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000be6de  callt 0x11
ram:000be6e0  mov 0x0,r26
ram:000be6e2  mov r6,r29
ram:000be6e4  jarl 0x000be694,lp
ram:000be6e8  cmp r0,r29
ram:000be6ea  be 0x000be794
ram:000be6ec  ld.w 0x4[r29],r6
ram:000be6f0  cmp r0,r6
ram:000be6f2  be 0x000be794
ram:000be6f4  tst1 0x6,0xf[r29]
ram:000be6f8  bne 0x000be704
ram:000be6fa  mov 0x9,r6
ram:000be6fc  jarl 0x000c0d82,lp
ram:000be700  mov -0x1,r26
ram:000be702  br 0x000be794
ram:000be704  LAB_ram_000be704: tst1 0x5,0xf[r29]
ram:000be708  bne 0x000be794
ram:000be70a  ld.w 0x0[r29],r10
ram:000be70e  cmp r6,r10
ram:000be710  bnh 0x000be770
ram:000be712  tst1 0x7,0xd[r29]
ram:000be716  be 0x000be728
ram:000be718  ld.h 0xc[r29],r12
ram:000be71c  mov 0x0,r7
ram:000be71e  mov 0x2,r8
ram:000be720  andi 0x3fff,r12,r6
ram:000be724  jarl 0x000c0e4e,lp
ram:000be728  LAB_ram_000be728: ld.h 0xc[r29],r25
ram:000be72c  ld.w 0x4[r29],r14
ram:000be730  ld.w 0x0[r29],r27
ram:000be734  mov 0x0,r28
ram:000be736  andi 0x3fff,r25,r25
ram:000be73a  st.w r14,0x0[sp]
ram:000be73e  sub r14,r27
ram:000be740  LAB_ram_000be740: ld.w 0x0[sp],r7
ram:000be744  mov r25,r6
ram:000be746  mov r27,r9
ram:000be748  sub r28,r9
ram:000be74a  add r28,r7
ram:000be74c  mov r9,r8
ram:000be74e  jarl 0x000c0f50,lp
ram:000be752  cmp r0,r10
ram:000be754  blt 0x000be75e
ram:000be756  add r10,r28
ram:000be758  cmp r27,r28
ram:000be75a  blt 0x000be740
ram:000be75c  mov r28,r10
ram:000be75e  LAB_ram_000be75e: cmp r0,r10
ram:000be760  bge 0x000be770
ram:000be762  ld.b 0xf[r29],r8
ram:000be766  mov -0x1,r26
ram:000be768  ori 0x8,r8,r8
ram:000be76c  st.b r8,0xf[r29]
ram:000be770  LAB_ram_000be770: ld.b 0xd[r29],r6
ram:000be774  movea 0x200,r0,r7
ram:000be778  andi 0xbf,r6,r6
ram:000be77c  st.b r6,0xd[r29]
ram:000be780  ld.w 0x4[r29],r6
ram:000be784  st.w r7,0x8[r29]
ram:000be788  st.w r6,0x0[r29]
ram:000be78c  cmp r0,r6
ram:000be78e  bne 0x000be794
ram:000be790  st.w r6,0x8[r29]
ram:000be794  LAB_ram_000be794: mov r29,r6
ram:000be796  jarl 0x000be67c,lp
ram:000be79a  mov r26,r10
ram:000be79c  callt 0x27
ram:000be79e  mov gp,r0
ram:000be7a0  add -0x8,sp
ram:000be7a2  st.w lp,0x4[sp]
ram:000be7a6  st.w r28,0x0[sp]
ram:000be7aa  st.w r0,0x0[r7]
ram:000be7ae  ld.w 0x0[sp],r28
ram:000be7b2  ld.w 0x4[sp],lp
ram:000be7b6  mov -0x1,r10
ram:000be7b8  add 0x8,sp
ram:000be7ba  jmp [lp]
*/
