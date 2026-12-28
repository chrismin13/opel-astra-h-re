// FUN_ram_000a31ac @ ram:000a31ac  (250 bytes)

void FUN_ram_000a31ac(int param_1)

{
  int iVar1;
  uint uVar2;
  char cStack_11;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  
  uVar2 = (uint)*(byte *)(param_1 + 1);
  DAT_ram_0104206c = uVar2;
  DAT_ram_01042094 = uVar2;
  iVar1 = FUN_ram_0006e766(uVar2,&cStack_11,auStack_10);
  if (iVar1 == 0) {
    FUN_ram_0002ea64(DAT_ram_01041e08,1);
    log_printf("ProcessPriorityState: Could not determine if FU 0x%x is internal or external",uVar2)
    ;
  }
  else if (cStack_11 == '\0') {
    iVar1 = FUN_ram_0006e7f2(uVar2,&uStack_c);
    if (iVar1 == 0) {
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("ProcessPriorityState: Could not map FU 0x%x to ECU node id",uVar2);
    }
    else {
      DAT_ram_010421a8 = uStack_c;
      DAT_ram_010421ac = 0;
    }
  }
  else {
    DAT_ram_010421a8 = 6;
    DAT_ram_010421ac = uVar2;
    DAT_ram_010421b0 = uVar2;
  }
  return;
}


/* ---- disassembly ----
ram:000a31ac  addi -0x14,sp,sp
ram:000a31b0  st.w lp,0x10[sp]
ram:000a31b4  st.w r29,0xc[sp]
ram:000a31b8  mov r6,r10
ram:000a31ba  ld.bu 0x1[r10],r29
ram:000a31be  mov 0x1041e1c,r16
ram:000a31c4  addi 0x244,r16,r17
ram:000a31c8  mov r29,r15
ram:000a31ca  st.w r15,0xc[r17]
ram:000a31ce  mov 0x1041e1c,r13
ram:000a31d4  addi 0x26c,r13,r14
ram:000a31d8  mov r29,r12
ram:000a31da  st.w r12,0xc[r14]
ram:000a31de  mov r29,r11
ram:000a31e0  mov r11,r6
ram:000a31e2  movea 0x3,sp,r7
ram:000a31e6  movea 0x4,sp,r8
ram:000a31ea  jarl 0x0006e766,lp
ram:000a31ee  cmp r0,r10
ram:000a31f0  be 0x000a327c
ram:000a31f2  ld.bu 0x3[sp],r10
ram:000a31f6  cmp r0,r10
ram:000a31f8  be 0x000a322c
ram:000a31fa  mov 0x104209c,r16
ram:000a3200  addi 0x108,r16,r17
ram:000a3204  mov 0x6,r15
ram:000a3206  st.w r15,0x4[r17]
ram:000a320a  mov 0x104209c,r13
ram:000a3210  addi 0x108,r13,r14
ram:000a3214  mov r29,r12
ram:000a3216  st.w r12,0x8[r14]
ram:000a321a  mov 0x104209c,r10
ram:000a3220  addi 0x108,r10,r11
ram:000a3224  mov r29,r17
ram:000a3226  st.w r17,0xc[r11]
ram:000a322a  br 0x000a3298
ram:000a322c  LAB_ram_000a322c: mov r29,r16
ram:000a322e  mov r16,r6
ram:000a3230  movea 0x8,sp,r7
ram:000a3234  jarl 0x0006e7f2,lp
ram:000a3238  cmp r0,r10
ram:000a323a  be 0x000a325e
ram:000a323c  mov 0x104209c,r14
ram:000a3242  addi 0x108,r14,r15
ram:000a3246  ld.w 0x8[sp],r13
ram:000a324a  st.w r13,0x4[r15]
ram:000a324e  mov 0x104209c,r11
ram:000a3254  addi 0x108,r11,r12
ram:000a3258  st.w r0,0x8[r12]
ram:000a325c  br 0x000a3298
ram:000a325e  LAB_ram_000a325e: movhi 0x104,r0,r6
ram:000a3262  ld.w 0x1e08[r6],r6
ram:000a3266  mov 0x1,r7
ram:000a3268  jarl 0x0002ea64,lp
ram:000a326c  mov r29,r10
ram:000a326e  mov r10,r7
ram:000a3270  mov 0xdc220,r6
ram:000a3276  jarl 0x0002eac0,lp
ram:000a327a  br 0x000a3298
ram:000a327c  LAB_ram_000a327c: movhi 0x104,r0,r6
ram:000a3280  ld.w 0x1e08[r6],r6
ram:000a3284  mov 0x1,r7
ram:000a3286  jarl 0x0002ea64,lp
ram:000a328a  mov r29,r17
ram:000a328c  mov r17,r7
ram:000a328e  mov 0xdc25c,r6
ram:000a3294  jarl 0x0002eac0,lp
ram:000a3298  LAB_ram_000a3298: ld.w 0x10[sp],lp
ram:000a329c  ld.w 0xc[sp],r29
ram:000a32a0  addi 0x14,sp,sp
ram:000a32a4  jmp [lp]
*/
