// nm_next_node @ ram:0001262a  (124 bytes)

/* (after, config) Next present node after ours: 7..15, then 0..5, else ourselves (6) */

uint nm_next_node(char param_1,ushort param_2)

{
  uint uVar1;
  
  for (uVar1 = (uint)(byte)(param_1 + 1); uVar1 < 0x10; uVar1 = uVar1 + 1 & 0xff) {
    if ((param_2 & (&DAT_ram_000bb112)[uVar1]) != 0) {
      return uVar1;
    }
  }
  uVar1 = 0;
  do {
    if ((param_2 & (&DAT_ram_000bb112)[uVar1]) != 0) {
      return uVar1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 6);
  return 6;
}


/* ---- disassembly ----
ram:0001262a  zxb r6
ram:0001262c  zxh r7
ram:0001262e  mov r6,r17
ram:00012630  addi 0x1,r17,r16
ram:00012634  mov r16,r15
ram:00012636  zxb r15
ram:00012638  mov r15,r9
ram:0001263a  br 0x00012666
ram:0001263c  LAB_ram_0001263c: mov r9,r13
ram:0001263e  shl 0x1,r13
ram:00012640  mov r13,r14
ram:00012642  mov 0xbb112,r11
ram:00012648  mov r14,r12
ram:0001264a  add r11,r12
ram:0001264c  ld.hu 0x0[r12],r10
ram:00012650  mov r7,r17
ram:00012652  mov r17,r16
ram:00012654  and r10,r16
ram:00012656  cmp r0,r16
ram:00012658  be 0x00012662
ram:0001265a  mov r9,r15
ram:0001265c  mov r15,r11
ram:0001265e  zxb r11
ram:00012660  br 0x000126a2
ram:00012662  LAB_ram_00012662: add 0x1,r9
ram:00012664  zxb r9
ram:00012666  LAB_ram_00012666: mov r9,r14
ram:00012668  addi -0x10,r14,r0
ram:0001266c  bnc 0x0001263c
ram:0001266e  mov 0x0,r9
ram:00012670  LAB_ram_00012670: mov r9,r12
ram:00012672  shl 0x1,r12
ram:00012674  mov r12,r13
ram:00012676  mov 0xbb112,r10
ram:0001267c  mov r13,r11
ram:0001267e  add r10,r11
ram:00012680  ld.hu 0x0[r11],r17
ram:00012684  mov r7,r16
ram:00012686  mov r16,r15
ram:00012688  and r17,r15
ram:0001268a  cmp r0,r15
ram:0001268c  be 0x00012696
ram:0001268e  mov r9,r14
ram:00012690  mov r14,r11
ram:00012692  zxb r11
ram:00012694  br 0x000126a2
ram:00012696  LAB_ram_00012696: add 0x1,r9
ram:00012698  zxb r9
ram:0001269a  mov r9,r13
ram:0001269c  cmp 0x6,r13
ram:0001269e  bc 0x00012670
ram:000126a0  mov 0x6,r11
ram:000126a2  LAB_ram_000126a2: mov r11,r10
ram:000126a4  jmp [lp]
*/
