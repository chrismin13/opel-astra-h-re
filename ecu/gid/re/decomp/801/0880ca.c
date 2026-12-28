// FUN_ram_000880ca @ ram:000880ca  (602 bytes)

void FUN_ram_000880ca(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x70) = &DAT_ram_000d9ae0;
    *(undefined4 *)(param_1 + 0xa00) = 0;
    *(undefined4 *)(param_1 + 0xa04) = 0;
    *(undefined **)(param_1 + 0xef0) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xef4) = 0;
    *(undefined **)(param_1 + 0xecc) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xed0) = 0;
    *(undefined **)(param_1 + 0xea8) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xeac) = 0;
    *(undefined **)(param_1 + 0xe84) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xe88) = 0;
    *(undefined **)(param_1 + 0xe60) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xe64) = 0;
    *(undefined **)(param_1 + 0xe3c) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xe40) = 0;
    *(undefined **)(param_1 + 0xe18) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xe1c) = 0;
    *(undefined **)(param_1 + 0xdf4) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xdf8) = 0;
    *(undefined **)(param_1 + 0xdd0) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xdd4) = 0;
    *(undefined **)(param_1 + 0xdac) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xdb0) = 0;
    *(undefined **)(param_1 + 0xd88) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xd8c) = 0;
    *(undefined **)(param_1 + 0xd64) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xd68) = 0;
    *(undefined **)(param_1 + 0xd40) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xd44) = 0;
    *(undefined **)(param_1 + 0xd1c) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xd20) = 0;
    *(undefined **)(param_1 + 0xcf8) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xcfc) = 0;
    *(undefined **)(param_1 + 0xcd4) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xcd8) = 0;
    *(undefined **)(param_1 + 0xcb0) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xcb4) = 0;
    *(undefined **)(param_1 + 0xc8c) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xc90) = 0;
    *(undefined **)(param_1 + 0xc68) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xc6c) = 0;
    *(undefined **)(param_1 + 0xc44) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xc48) = 0;
    *(undefined **)(param_1 + 0xc20) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xc24) = 0;
    *(undefined **)(param_1 + 0xbfc) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xc00) = 0;
    *(undefined **)(param_1 + 0xbd8) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xbdc) = 0;
    *(undefined **)(param_1 + 0xbb4) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 3000) = 0;
    *(undefined **)(param_1 + 0xb90) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xb94) = 0;
    *(undefined **)(param_1 + 0xb6c) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xb70) = 0;
    *(undefined **)(param_1 + 0xb48) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xb4c) = 0;
    *(undefined **)(param_1 + 0xb04) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xb08) = 0;
    *(undefined **)(param_1 + 0xae0) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xae4) = 0;
    *(undefined **)(param_1 + 0xabc) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0xac0) = 0;
    FUN_ram_000b5b8c(param_1 + 0x56c,2,0x1c,FUN_ram_00088078,0,0);
    FUN_ram_000b5b8c(param_1 + 0x48c,8,0x1c,FUN_ram_00087fee,0,0);
    FUN_ram_000b5b8c(param_1 + 300,0x24,0x18,FUN_ram_00087f64,0,0);
    *(undefined **)(param_1 + 0x70) = &DAT_ram_000da098;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000880ca  addi -0x14,sp,sp
ram:000880ce  st.w lp,0x10[sp]
ram:000880d2  st.w r28,0xc[sp]
ram:000880d6  st.w r29,0x8[sp]
ram:000880da  mov r6,r29
ram:000880dc  mov r7,r28
ram:000880de  cmp r0,r29
ram:000880e0  bne 0x000880e6
ram:000880e2  jr 0x00088312
ram:000880e6  LAB_ram_000880e6: mov 0xd9ae0,r17
ram:000880ec  st.w r17,0x70[r29]
ram:000880f0  st.w r0,0xa00[r29]
ram:000880f4  st.w r0,0xa04[r29]
ram:000880f8  mov 0xd8348,r16
ram:000880fe  st.w r16,0xef0[r29]
ram:00088102  st.w r0,0xef4[r29]
ram:00088106  mov 0xd8348,r15
ram:0008810c  st.w r15,0xecc[r29]
ram:00088110  st.w r0,0xed0[r29]
ram:00088114  mov 0xd8348,r14
ram:0008811a  st.w r14,0xea8[r29]
ram:0008811e  st.w r0,0xeac[r29]
ram:00088122  mov 0xd8348,r13
ram:00088128  st.w r13,0xe84[r29]
ram:0008812c  st.w r0,0xe88[r29]
ram:00088130  mov 0xd8348,r12
ram:00088136  st.w r12,0xe60[r29]
ram:0008813a  st.w r0,0xe64[r29]
ram:0008813e  mov 0xd8348,r11
ram:00088144  st.w r11,0xe3c[r29]
ram:00088148  st.w r0,0xe40[r29]
ram:0008814c  mov 0xd8348,r10
ram:00088152  st.w r10,0xe18[r29]
ram:00088156  st.w r0,0xe1c[r29]
ram:0008815a  mov 0xd8348,r17
ram:00088160  st.w r17,0xdf4[r29]
ram:00088164  st.w r0,0xdf8[r29]
ram:00088168  mov 0xd8348,r16
ram:0008816e  st.w r16,0xdd0[r29]
ram:00088172  st.w r0,0xdd4[r29]
ram:00088176  mov 0xd8348,r15
ram:0008817c  st.w r15,0xdac[r29]
ram:00088180  st.w r0,0xdb0[r29]
ram:00088184  mov 0xd8348,r14
ram:0008818a  st.w r14,0xd88[r29]
ram:0008818e  st.w r0,0xd8c[r29]
ram:00088192  mov 0xd8348,r13
ram:00088198  st.w r13,0xd64[r29]
ram:0008819c  st.w r0,0xd68[r29]
ram:000881a0  mov 0xd8348,r12
ram:000881a6  st.w r12,0xd40[r29]
ram:000881aa  st.w r0,0xd44[r29]
ram:000881ae  mov 0xd8348,r11
ram:000881b4  st.w r11,0xd1c[r29]
ram:000881b8  st.w r0,0xd20[r29]
ram:000881bc  mov 0xd8348,r10
ram:000881c2  st.w r10,0xcf8[r29]
ram:000881c6  st.w r0,0xcfc[r29]
ram:000881ca  mov 0xd8348,r17
ram:000881d0  st.w r17,0xcd4[r29]
ram:000881d4  st.w r0,0xcd8[r29]
ram:000881d8  mov 0xd8348,r16
ram:000881de  st.w r16,0xcb0[r29]
ram:000881e2  st.w r0,0xcb4[r29]
ram:000881e6  mov 0xd8348,r15
ram:000881ec  st.w r15,0xc8c[r29]
ram:000881f0  st.w r0,0xc90[r29]
ram:000881f4  mov 0xd8348,r14
ram:000881fa  st.w r14,0xc68[r29]
ram:000881fe  st.w r0,0xc6c[r29]
ram:00088202  mov 0xd8348,r13
ram:00088208  st.w r13,0xc44[r29]
ram:0008820c  st.w r0,0xc48[r29]
ram:00088210  mov 0xd8348,r12
ram:00088216  st.w r12,0xc20[r29]
ram:0008821a  st.w r0,0xc24[r29]
ram:0008821e  mov 0xd8348,r11
ram:00088224  st.w r11,0xbfc[r29]
ram:00088228  st.w r0,0xc00[r29]
ram:0008822c  mov 0xd8348,r10
ram:00088232  st.w r10,0xbd8[r29]
ram:00088236  st.w r0,0xbdc[r29]
ram:0008823a  mov 0xd8348,r17
ram:00088240  st.w r17,0xbb4[r29]
ram:00088244  st.w r0,0xbb8[r29]
ram:00088248  mov 0xd8348,r16
ram:0008824e  st.w r16,0xb90[r29]
ram:00088252  st.w r0,0xb94[r29]
ram:00088256  mov 0xd8348,r15
ram:0008825c  st.w r15,0xb6c[r29]
ram:00088260  st.w r0,0xb70[r29]
ram:00088264  mov 0xd8348,r14
ram:0008826a  st.w r14,0xb48[r29]
ram:0008826e  st.w r0,0xb4c[r29]
ram:00088272  mov 0xd8348,r13
ram:00088278  st.w r13,0xb04[r29]
ram:0008827c  st.w r0,0xb08[r29]
ram:00088280  mov 0xd8348,r12
ram:00088286  st.w r12,0xae0[r29]
ram:0008828a  st.w r0,0xae4[r29]
ram:0008828e  mov 0xd8348,r11
ram:00088294  st.w r11,0xabc[r29]
ram:00088298  st.w r0,0xac0[r29]
ram:0008829c  movea 0x56c,r29,r6
ram:000882a0  mov 0x88078,r9
ram:000882a6  st.w r0,0x0[sp]
ram:000882aa  st.w r0,0x4[sp]
ram:000882ae  mov 0x2,r7
ram:000882b0  movea 0x1c,r0,r8
ram:000882b4  jarl 0x000b5b8c,lp
ram:000882b8  movea 0x48c,r29,r6
ram:000882bc  mov 0x87fee,r9
ram:000882c2  st.w r0,0x0[sp]
ram:000882c6  st.w r0,0x4[sp]
ram:000882ca  mov 0x8,r7
ram:000882cc  movea 0x1c,r0,r8
ram:000882d0  jarl 0x000b5b8c,lp
ram:000882d4  movea 0x12c,r29,r6
ram:000882d8  mov 0x87f64,r9
ram:000882de  st.w r0,0x0[sp]
ram:000882e2  st.w r0,0x4[sp]
ram:000882e6  movea 0x24,r0,r7
ram:000882ea  movea 0x18,r0,r8
ram:000882ee  jarl 0x000b5b8c,lp
ram:000882f2  mov 0xda098,r10
ram:000882f8  st.w r10,0x70[r29]
ram:000882fc  st.w r0,0x60[r29]
ram:00088300  st.w r0,0x64[r29]
ram:00088304  andi 0x1,r28,r17
ram:00088308  cmp r0,r17
ram:0008830a  be 0x00088312
ram:0008830c  mov r29,r6
ram:0008830e  jarl 0x000b62e8,lp
ram:00088312  LAB_ram_00088312: ld.w 0x10[sp],lp
ram:00088316  ld.w 0x8[sp],r29
ram:0008831a  ld.w 0xc[sp],r28
ram:0008831e  addi 0x14,sp,sp
ram:00088322  jmp [lp]
*/
