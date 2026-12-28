// fflush @ ram:000b9152  (222 bytes)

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
ram:000b9152  callt 0x11
ram:000b9154  mov 0x0,r26
ram:000b9156  mov r6,r29
ram:000b9158  jarl 0x000b9108,lp
ram:000b915c  cmp r0,r29
ram:000b915e  be 0x000b9208
ram:000b9160  ld.w 0x4[r29],r6
ram:000b9164  cmp r0,r6
ram:000b9166  be 0x000b9208
ram:000b9168  tst1 0x6,0xf[r29]
ram:000b916c  bne 0x000b9178
ram:000b916e  mov 0x9,r6
ram:000b9170  jarl 0x000bb406,lp
ram:000b9174  mov -0x1,r26
ram:000b9176  br 0x000b9208
ram:000b9178  LAB_ram_000b9178: tst1 0x5,0xf[r29]
ram:000b917c  bne 0x000b9208
ram:000b917e  ld.w 0x0[r29],r10
ram:000b9182  cmp r6,r10
ram:000b9184  bnh 0x000b91e4
ram:000b9186  tst1 0x7,0xd[r29]
ram:000b918a  be 0x000b919c
ram:000b918c  ld.h 0xc[r29],r12
ram:000b9190  mov 0x0,r7
ram:000b9192  mov 0x2,r8
ram:000b9194  andi 0x3fff,r12,r6
ram:000b9198  jarl 0x000bb4d2,lp
ram:000b919c  LAB_ram_000b919c: ld.h 0xc[r29],r25
ram:000b91a0  ld.w 0x4[r29],r14
ram:000b91a4  ld.w 0x0[r29],r27
ram:000b91a8  mov 0x0,r28
ram:000b91aa  andi 0x3fff,r25,r25
ram:000b91ae  st.w r14,0x0[sp]
ram:000b91b2  sub r14,r27
ram:000b91b4  LAB_ram_000b91b4: ld.w 0x0[sp],r7
ram:000b91b8  mov r25,r6
ram:000b91ba  mov r27,r9
ram:000b91bc  sub r28,r9
ram:000b91be  add r28,r7
ram:000b91c0  mov r9,r8
ram:000b91c2  jarl 0x000bb5d4,lp
ram:000b91c6  cmp r0,r10
ram:000b91c8  blt 0x000b91d2
ram:000b91ca  add r10,r28
ram:000b91cc  cmp r27,r28
ram:000b91ce  blt 0x000b91b4
ram:000b91d0  mov r28,r10
ram:000b91d2  LAB_ram_000b91d2: cmp r0,r10
ram:000b91d4  bge 0x000b91e4
ram:000b91d6  ld.b 0xf[r29],r8
ram:000b91da  mov -0x1,r26
ram:000b91dc  ori 0x8,r8,r8
ram:000b91e0  st.b r8,0xf[r29]
ram:000b91e4  LAB_ram_000b91e4: ld.b 0xd[r29],r6
ram:000b91e8  movea 0x200,r0,r7
ram:000b91ec  andi 0xbf,r6,r6
ram:000b91f0  st.b r6,0xd[r29]
ram:000b91f4  ld.w 0x4[r29],r6
ram:000b91f8  st.w r7,0x8[r29]
ram:000b91fc  st.w r6,0x0[r29]
ram:000b9200  cmp r0,r6
ram:000b9202  bne 0x000b9208
ram:000b9204  st.w r6,0x8[r29]
ram:000b9208  LAB_ram_000b9208: mov r29,r6
ram:000b920a  jarl 0x000b90f0,lp
ram:000b920e  mov r26,r10
ram:000b9210  callt 0x27
ram:000b9212  mov gp,r0
ram:000b9214  add -0x8,sp
ram:000b9216  st.w lp,0x4[sp]
ram:000b921a  st.w r28,0x0[sp]
ram:000b921e  st.w r0,0x0[r7]
ram:000b9222  ld.w 0x0[sp],r28
ram:000b9226  ld.w 0x4[sp],lp
ram:000b922a  mov -0x1,r10
ram:000b922c  add 0x8,sp
ram:000b922e  jmp [lp]
*/
