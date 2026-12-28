// FUN_ram_00039698 @ ram:00039698  (354 bytes)

void FUN_ram_00039698(int param_1,int param_2,ushort param_3,char param_4)

{
  uint uVar1;
  
  *(ushort *)(param_1 + 0x16) = param_3;
  FUN_ram_00039956(param_1,param_3 / 0x33 + 1 & 0xff);
  if (*(short *)(param_1 + 0x14) != 0) {
    if (param_4 == '\0') {
      for (uVar1 = 0; uVar1 < *(ushort *)(param_1 + 0x16); uVar1 = uVar1 + 1 & 0xffff) {
        *(ushort *)((uVar1 % 0x33) * 2 + *(int *)((uVar1 / 0x33) * 4 + param_1)) =
             (*(ushort *)(uVar1 * 2 + param_2) >> 8) + *(short *)(uVar1 * 2 + param_2) * 0x100;
      }
    }
    else {
      for (uVar1 = 0; uVar1 < *(ushort *)(param_1 + 0x16); uVar1 = uVar1 + 1 & 0xffff) {
        *(undefined2 *)((uVar1 % 0x33) * 2 + *(int *)((uVar1 / 0x33) * 4 + param_1)) =
             *(undefined2 *)(uVar1 * 2 + param_2);
      }
    }
    *(undefined2 *)
     (((uint)*(ushort *)(param_1 + 0x16) % 0x33) * 2 +
     *(int *)((*(ushort *)(param_1 + 0x16) / 0x33) * 4 + param_1)) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00039698  add -0x10,sp
ram:0003969a  st.w lp,0xc[sp]
ram:0003969e  st.w r27,0x8[sp]
ram:000396a2  st.w r28,0x4[sp]
ram:000396a6  st.w r29,0x0[sp]
ram:000396aa  mov r6,r29
ram:000396ac  mov r7,r28
ram:000396ae  zxh r8
ram:000396b0  mov r9,r27
ram:000396b2  zxb r27
ram:000396b4  st.h r8,0x16[r29]
ram:000396b8  mov r29,r6
ram:000396ba  movea 0x33,r0,r16
ram:000396be  mov r8,r15
ram:000396c0  divh r16,r15
ram:000396c2  mov r15,r17
ram:000396c4  addi 0x1,r17,r14
ram:000396c8  mov r14,r13
ram:000396ca  zxb r13
ram:000396cc  mov r13,r12
ram:000396ce  mov r12,r7
ram:000396d0  jarl 0x00039956,lp
ram:000396d4  ld.hu 0x14[r29],r11
ram:000396d8  cmp r0,r11
ram:000396da  bne 0x000396e0
ram:000396dc  jr 0x000397e4
ram:000396e0  LAB_ram_000396e0: mov r27,r10
ram:000396e2  cmp r0,r10
ram:000396e4  be 0x0003973a
ram:000396e6  mov 0x0,r9
ram:000396e8  br 0x0003972e
ram:000396ea  LAB_ram_000396ea: movea 0x33,r0,r16
ram:000396ee  mov r9,r15
ram:000396f0  divh r16,r15
ram:000396f2  mov r15,r17
ram:000396f4  mov r17,r13
ram:000396f6  shl 0x2,r13
ram:000396f8  mov r13,r14
ram:000396fa  mov r14,r12
ram:000396fc  add r29,r12
ram:000396fe  ld.w 0x0[r12],r10
ram:00039702  mov r10,r12
ram:00039704  movea 0x33,r0,r10
ram:00039708  mov r9,r17
ram:0003970a  divh r10,r17,r11
ram:0003970e  mov r11,r15
ram:00039710  shl 0x1,r15
ram:00039712  mov r15,r16
ram:00039714  mov r16,r14
ram:00039716  add r12,r14
ram:00039718  mov r9,r12
ram:0003971a  shl 0x1,r12
ram:0003971c  mov r12,r13
ram:0003971e  mov r13,r11
ram:00039720  add r28,r11
ram:00039722  ld.hu 0x0[r11],r10
ram:00039726  st.h r10,0x0[r14]
ram:0003972a  add 0x1,r9
ram:0003972c  zxh r9
ram:0003972e  LAB_ram_0003972e: mov r9,r17
ram:00039730  ld.hu 0x16[r29],r16
ram:00039734  cmp r16,r17
ram:00039736  bc 0x000396ea
ram:00039738  br 0x000397b0
ram:0003973a  LAB_ram_0003973a: mov 0x0,r9
ram:0003973c  br 0x000397a6
ram:0003973e  LAB_ram_0003973e: movea 0x33,r0,r14
ram:00039742  mov r9,r13
ram:00039744  divh r14,r13
ram:00039746  mov r13,r15
ram:00039748  mov r15,r11
ram:0003974a  shl 0x2,r11
ram:0003974c  mov r11,r12
ram:0003974e  mov r12,r10
ram:00039750  add r29,r10
ram:00039752  ld.w 0x0[r10],r10
ram:00039756  movea 0x33,r0,r16
ram:0003975a  mov r9,r15
ram:0003975c  divh r16,r15,r17
ram:00039760  mov r17,r13
ram:00039762  shl 0x1,r13
ram:00039764  mov r13,r14
ram:00039766  mov r14,r12
ram:00039768  add r10,r12
ram:0003976a  mov r9,r10
ram:0003976c  shl 0x1,r10
ram:0003976e  mov r10,r11
ram:00039770  mov r11,r17
ram:00039772  add r28,r17
ram:00039774  ld.hu 0x0[r17],r16
ram:00039778  mov r16,r15
ram:0003977a  shl 0x8,r15
ram:0003977c  andi 0xff00,r15,r14
ram:00039780  mov r9,r11
ram:00039782  shl 0x1,r11
ram:00039784  mov r11,r13
ram:00039786  mov r13,r10
ram:00039788  add r28,r10
ram:0003978a  ld.hu 0x0[r10],r17
ram:0003978e  mov r17,r16
ram:00039790  sar 0x8,r16
ram:00039792  andi 0xff,r16,r15
ram:00039796  mov r15,r13
ram:00039798  add r14,r13
ram:0003979a  mov r13,r11
ram:0003979c  zxh r11
ram:0003979e  st.h r11,0x0[r12]
ram:000397a2  add 0x1,r9
ram:000397a4  zxh r9
ram:000397a6  LAB_ram_000397a6: mov r9,r10
ram:000397a8  ld.hu 0x16[r29],r17
ram:000397ac  cmp r17,r10
ram:000397ae  bc 0x0003973e
ram:000397b0  LAB_ram_000397b0: ld.hu 0x16[r29],r10
ram:000397b4  movea 0x33,r0,r15
ram:000397b8  mov r10,r14
ram:000397ba  divh r15,r14
ram:000397bc  mov r14,r16
ram:000397be  mov r16,r12
ram:000397c0  shl 0x2,r12
ram:000397c2  mov r12,r13
ram:000397c4  mov r13,r11
ram:000397c6  add r29,r11
ram:000397c8  ld.w 0x0[r11],r11
ram:000397cc  movea 0x33,r0,r17
ram:000397d0  mov r10,r16
ram:000397d2  divh r17,r16,r10
ram:000397d6  mov r10,r14
ram:000397d8  shl 0x1,r14
ram:000397da  mov r14,r15
ram:000397dc  mov r15,r13
ram:000397de  add r11,r13
ram:000397e0  st.h r0,0x0[r13]
ram:000397e4  LAB_ram_000397e4: ld.w 0xc[sp],lp
ram:000397e8  ld.w 0x0[sp],r29
ram:000397ec  ld.w 0x4[sp],r28
ram:000397f0  ld.w 0x8[sp],r27
ram:000397f4  addi 0x10,sp,sp
ram:000397f8  jmp [lp]
*/
