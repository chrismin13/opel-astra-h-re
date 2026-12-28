// wm_paint_memdev_callback @ ram:000b4374  (160 bytes)

/* Paint called from a memory device */

void wm_paint_memdev_callback(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  
  iVar5 = GUI_ALLOC_h2p((int)DAT_ram_010d46f0);
  uVar1 = *(undefined2 *)(iVar5 + 8);
  uVar2 = *(undefined2 *)(iVar5 + 10);
  uVar3 = *(undefined2 *)(iVar5 + 0xc);
  uVar4 = *(undefined2 *)(iVar5 + 0xe);
  *(undefined2 *)(iVar5 + 8) = DAT_ram_010d46b8;
  *(undefined2 *)(iVar5 + 10) = DAT_ram_010d46ba;
  *(undefined2 *)(iVar5 + 0xc) = DAT_ram_010d46bc;
  *(undefined2 *)(iVar5 + 0xe) = DAT_ram_010d46be;
  wm_paint_one(param_1);
  *(undefined2 *)(iVar5 + 8) = uVar1;
  *(undefined2 *)(iVar5 + 10) = uVar2;
  *(undefined2 *)(iVar5 + 0xc) = uVar3;
  *(undefined2 *)(iVar5 + 0xe) = uVar4;
  return;
}


/* ---- disassembly ----
ram:000b4374  addi -0x14,sp,sp
ram:000b4378  st.w lp,0x10[sp]
ram:000b437c  st.w r29,0x8[sp]
ram:000b4380  st.w r28,0xc[sp]
ram:000b4384  mov r6,r28
ram:000b4386  movhi 0x10d,r0,r6
ram:000b438a  ld.h 0x46f0[r6],r6
ram:000b438e  jarl 0x000b54a4,lp
ram:000b4392  mov r10,r29
ram:000b4394  ld.h 0x8[r29],r14
ram:000b4398  st.h r14,0x0[sp]
ram:000b439c  ld.h 0xa[r29],r13
ram:000b43a0  st.h r13,0x2[sp]
ram:000b43a4  ld.h 0xc[r29],r12
ram:000b43a8  st.h r12,0x4[sp]
ram:000b43ac  ld.h 0xe[r29],r11
ram:000b43b0  movhi 0x10d,r0,r10
ram:000b43b4  st.h r11,0x6[sp]
ram:000b43b8  ld.h 0x46b8[r10],r16
ram:000b43bc  movea 0x46b8,r10,r10
ram:000b43c0  st.h r16,0x8[r29]
ram:000b43c4  ld.h 0x2[r10],r15
ram:000b43c8  st.h r15,0xa[r29]
ram:000b43cc  ld.h 0x4[r10],r14
ram:000b43d0  st.h r14,0xc[r29]
ram:000b43d4  ld.h 0x6[r10],r13
ram:000b43d8  mov r28,r6
ram:000b43da  st.h r13,0xe[r29]
ram:000b43de  jarl 0x000b4320,lp
ram:000b43e2  ld.h 0x0[sp],r10
ram:000b43e6  st.h r10,0x8[r29]
ram:000b43ea  ld.h 0x2[sp],r17
ram:000b43ee  st.h r17,0xa[r29]
ram:000b43f2  ld.h 0x4[sp],r16
ram:000b43f6  st.h r16,0xc[r29]
ram:000b43fa  ld.h 0x6[sp],r15
ram:000b43fe  st.h r15,0xe[r29]
ram:000b4402  ld.w 0xc[sp],r28
ram:000b4406  ld.w 0x8[sp],r29
ram:000b440a  ld.w 0x10[sp],lp
ram:000b440e  addi 0x14,sp,sp
ram:000b4412  jmp [lp]
*/
