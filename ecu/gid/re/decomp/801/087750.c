// FUN_ram_00087750 @ ram:00087750  (338 bytes)

uint FUN_ram_00087750(int param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_ram_0008bf40(param_1 + 0x90,(&DAT_ram_000d946c)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc]);
  FUN_ram_0008c01c(param_1 + 0x1b0,
                   *(undefined4 *)(&DAT_ram_000d9470 + (uint)*(byte *)(param_1 + 0x3e4) * 0xc));
  FUN_ram_0008c01c(param_1 + 0x2c0,
                   *(undefined4 *)(&DAT_ram_000d9474 + (uint)*(byte *)(param_1 + 0x3e4) * 0xc));
  FUN_ram_0008bf40(param_1 + 0x3d0,(&DAT_ram_000d946c)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc]);
  *(undefined *)(param_1 + 0x3e0) = (&DAT_ram_000d946d)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc];
  *(undefined1 *)(param_1 + 0x3e1) = 0xb;
  iVar1 = FUN_ram_0008f99c(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar3 = 0;
    if ((DAT_ram_01002408 <= DAT_ram_01045708) && (param_2 != 8)) {
      DAT_ram_01002408 = DAT_ram_01002408 + 2000;
      uVar3 = FUN_ram_0008cae2(param_1 + 0x3d0,7,param_4);
      uVar3 = uVar3 & 0xffff;
    }
  }
  else {
    iVar2 = FUN_ram_0008cae2(param_1 + 0x3d0,7,iVar1 + param_4);
    uVar3 = iVar1 + iVar2 & 0xffff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00087750  addi -0x14,sp,sp
ram:00087754  st.w lp,0x10[sp]
ram:00087758  st.w r26,0xc[sp]
ram:0008775c  st.w r27,0x8[sp]
ram:00087760  st.w r28,0x4[sp]
ram:00087764  st.w r29,0x0[sp]
ram:00087768  mov r6,r29
ram:0008776a  mov r7,r26
ram:0008776c  mov r8,r28
ram:0008776e  zxb r28
ram:00087770  mov r9,r27
ram:00087772  movea 0x90,r29,r6
ram:00087776  ld.bu 0x3e4[r29],r16
ram:0008777a  mulhi 0xc,r16,r17
ram:0008777e  mov 0xd946c,r14
ram:00087784  mov r17,r15
ram:00087786  add r14,r15
ram:00087788  ld.bu 0x0[r15],r13
ram:0008778c  mov r13,r7
ram:0008778e  jarl 0x0008bf40,lp
ram:00087792  movea 0x1b0,r29,r6
ram:00087796  ld.bu 0x3e4[r29],r11
ram:0008779a  mulhi 0xc,r11,r12
ram:0008779e  mov 0xd946c,r17
ram:000877a4  mov r12,r10
ram:000877a6  add r17,r10
ram:000877a8  ld.w 0x4[r10],r7
ram:000877ac  jarl 0x0008c01c,lp
ram:000877b0  movea 0x2c0,r29,r6
ram:000877b4  ld.bu 0x3e4[r29],r15
ram:000877b8  mulhi 0xc,r15,r16
ram:000877bc  mov 0xd946c,r13
ram:000877c2  mov r16,r14
ram:000877c4  add r13,r14
ram:000877c6  ld.w 0x8[r14],r7
ram:000877ca  jarl 0x0008c01c,lp
ram:000877ce  movea 0x3d0,r29,r6
ram:000877d2  ld.bu 0x3e4[r29],r11
ram:000877d6  mulhi 0xc,r11,r12
ram:000877da  mov 0xd946c,r17
ram:000877e0  mov r12,r10
ram:000877e2  add r17,r10
ram:000877e4  ld.bu 0x0[r10],r16
ram:000877e8  mov r16,r7
ram:000877ea  jarl 0x0008bf40,lp
ram:000877ee  ld.bu 0x3e4[r29],r14
ram:000877f2  mulhi 0xc,r14,r15
ram:000877f6  mov 0xd946c,r12
ram:000877fc  mov r15,r13
ram:000877fe  add r12,r13
ram:00087800  ld.bu 0x1[r13],r10
ram:00087804  st.b r10,0x3e0[r29]
ram:00087808  mov 0xb,r11
ram:0008780a  st.b r11,0x3e1[r29]
ram:0008780e  mov r29,r6
ram:00087810  mov r26,r7
ram:00087812  mov r28,r10
ram:00087814  mov r10,r8
ram:00087816  mov r27,r9
ram:00087818  jarl 0x0008f99c,lp
ram:0008781c  mov r10,r11
ram:0008781e  mov r11,r28
ram:00087820  mov r28,r17
ram:00087822  cmp r0,r17
ram:00087824  bnh 0x0008783e
ram:00087826  movea 0x3d0,r29,r6
ram:0008782a  mov r28,r16
ram:0008782c  add r27,r16
ram:0008782e  mov r16,r8
ram:00087830  mov 0x7,r7
ram:00087832  jarl 0x0008cae2,lp
ram:00087836  mov r10,r11
ram:00087838  add r11,r28
ram:0008783a  zxh r28
ram:0008783c  br 0x00087880
ram:0008783e  LAB_ram_0008783e: movhi 0x104,r0,r15
ram:00087842  ld.w 0x5708[r15],r15
ram:00087846  movhi 0x100,r0,r14
ram:0008784a  ld.w 0x2408[r14],r14
ram:0008784e  cmp r15,r14
ram:00087850  bh 0x00087880
ram:00087852  cmp 0x8,r26
ram:00087854  be 0x00087880
ram:00087856  mov 0x1002408,r10
ram:0008785c  mov r10,r13
ram:0008785e  ld.w 0x0[r13],r12
ram:00087862  addi 0x7d0,r12,r12
ram:00087866  st.w r12,0x0[r13]
ram:0008786a  movea 0x3d0,r29,r6
ram:0008786e  mov r28,r11
ram:00087870  add r27,r11
ram:00087872  mov r11,r8
ram:00087874  mov 0x7,r7
ram:00087876  jarl 0x0008cae2,lp
ram:0008787a  mov r10,r11
ram:0008787c  add r11,r28
ram:0008787e  zxh r28
ram:00087880  LAB_ram_00087880: mov r28,r10
ram:00087882  mov r10,r11
ram:00087884  zxh r11
ram:00087886  mov r11,r10
ram:00087888  ld.w 0x10[sp],lp
ram:0008788c  ld.w 0x0[sp],r29
ram:00087890  ld.w 0x4[sp],r28
ram:00087894  ld.w 0x8[sp],r27
ram:00087898  ld.w 0xc[sp],r26
ram:0008789c  addi 0x14,sp,sp
ram:000878a0  jmp [lp]
*/
