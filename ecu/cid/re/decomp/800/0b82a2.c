// fflush @ ram:000b82a2  (222 bytes)

/* C library */

undefined4 fflush(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_CTBP;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  stream_lock();
  if ((param_1 != (uint *)0x0) && (param_1[1] != 0)) {
    if ((*(byte *)((int)param_1 + 0xf) & 0x40) == 0) {
      errno_set(9);
    }
    else if ((*(byte *)((int)param_1 + 0xf) & 0x20) == 0) {
      if (param_1[1] < *param_1) {
        if ((*(byte *)((int)param_1 + 0xd) & 0x80) != 0) {
          host_lseek((ushort)param_1[3] & 0x3fff,0,2);
        }
        uVar1 = param_1[3];
        uVar3 = param_1[1];
        iVar4 = *param_1 - uVar3;
        iVar5 = 0;
        do {
          iVar2 = host_write((ushort)uVar1 & 0x3fff,uVar3 + iVar5,iVar4 - iVar5);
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
  stream_unlock(param_1);
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  *param_2 = 0;
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000b82a2  callt 0x11
ram:000b82a4  mov 0x0,r26
ram:000b82a6  mov r6,r29
ram:000b82a8  jarl 0x000b8258,lp
ram:000b82ac  cmp r0,r29
ram:000b82ae  be 0x000b8358
ram:000b82b0  ld.w 0x4[r29],r6
ram:000b82b4  cmp r0,r6
ram:000b82b6  be 0x000b8358
ram:000b82b8  tst1 0x6,0xf[r29]
ram:000b82bc  bne 0x000b82c8
ram:000b82be  mov 0x9,r6
ram:000b82c0  jarl 0x000ba556,lp
ram:000b82c4  mov -0x1,r26
ram:000b82c6  br 0x000b8358
ram:000b82c8  LAB_ram_000b82c8: tst1 0x5,0xf[r29]
ram:000b82cc  bne 0x000b8358
ram:000b82ce  ld.w 0x0[r29],r10
ram:000b82d2  cmp r6,r10
ram:000b82d4  bnh 0x000b8334
ram:000b82d6  tst1 0x7,0xd[r29]
ram:000b82da  be 0x000b82ec
ram:000b82dc  ld.h 0xc[r29],r12
ram:000b82e0  mov 0x0,r7
ram:000b82e2  mov 0x2,r8
ram:000b82e4  andi 0x3fff,r12,r6
ram:000b82e8  jarl 0x000ba622,lp
ram:000b82ec  LAB_ram_000b82ec: ld.h 0xc[r29],r25
ram:000b82f0  ld.w 0x4[r29],r14
ram:000b82f4  ld.w 0x0[r29],r27
ram:000b82f8  mov 0x0,r28
ram:000b82fa  andi 0x3fff,r25,r25
ram:000b82fe  st.w r14,0x0[sp]
ram:000b8302  sub r14,r27
ram:000b8304  LAB_ram_000b8304: ld.w 0x0[sp],r7
ram:000b8308  mov r25,r6
ram:000b830a  mov r27,r9
ram:000b830c  sub r28,r9
ram:000b830e  add r28,r7
ram:000b8310  mov r9,r8
ram:000b8312  jarl 0x000ba724,lp
ram:000b8316  cmp r0,r10
ram:000b8318  blt 0x000b8322
ram:000b831a  add r10,r28
ram:000b831c  cmp r27,r28
ram:000b831e  blt 0x000b8304
ram:000b8320  mov r28,r10
ram:000b8322  LAB_ram_000b8322: cmp r0,r10
ram:000b8324  bge 0x000b8334
ram:000b8326  ld.b 0xf[r29],r8
ram:000b832a  mov -0x1,r26
ram:000b832c  ori 0x8,r8,r8
ram:000b8330  st.b r8,0xf[r29]
ram:000b8334  LAB_ram_000b8334: ld.b 0xd[r29],r6
ram:000b8338  movea 0x200,r0,r7
ram:000b833c  andi 0xbf,r6,r6
ram:000b8340  st.b r6,0xd[r29]
ram:000b8344  ld.w 0x4[r29],r6
ram:000b8348  st.w r7,0x8[r29]
ram:000b834c  st.w r6,0x0[r29]
ram:000b8350  cmp r0,r6
ram:000b8352  bne 0x000b8358
ram:000b8354  st.w r6,0x8[r29]
ram:000b8358  LAB_ram_000b8358: mov r29,r6
ram:000b835a  jarl 0x000b8240,lp
ram:000b835e  mov r26,r10
ram:000b8360  callt 0x27
ram:000b8362  mov gp,r0
ram:000b8364  add -0x8,sp
ram:000b8366  st.w lp,0x4[sp]
ram:000b836a  st.w r28,0x0[sp]
ram:000b836e  st.w r0,0x0[r7]
ram:000b8372  ld.w 0x0[sp],r28
ram:000b8376  ld.w 0x4[sp],lp
ram:000b837a  mov -0x1,r10
ram:000b837c  add 0x8,sp
ram:000b837e  jmp [lp]
*/
